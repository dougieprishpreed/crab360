// Windows test build: a sampling profiler for --sample. A thread stops the main thread every millisecond, walks
// its stack (StackWalk64) and counts each function's own samples and the samples it is on the stack for; the
// report at exit resolves them through the PDB. PC only: the console has no equivalent.
#include "../platform.h"
#include "../../core/base.h"
#include <windows.h>
#include <dbghelp.h>
#include <map>
#include <set>
#include <vector>
#include <string>
#include <algorithm>

#pragma comment(lib, "dbghelp.lib")

namespace crab {

static HANDLE s_target = 0, s_thread = 0;
static volatile bool s_run = false;
// samples go into a buffer allocated up front: nothing may allocate while the main thread is suspended (it may
// hold the heap lock)
enum { MAX_DEPTH = 48, MAX_SAMPLES = 400000 };
static DWORD64* s_buf = 0;          // per sample: depth, then the addresses
static volatile LONG s_count = 0;

// x64 unwinding with the image's unwind tables (RtlVirtualUnwind allocates nothing)
static DWORD WINAPI sampler_thread(void*) {
    while (s_run) {
        Sleep(1);
        if (s_count >= MAX_SAMPLES) continue;
        if (SuspendThread(s_target) == (DWORD)-1) continue;
        CONTEXT ctx;
        memset(&ctx, 0, sizeof(ctx));
        ctx.ContextFlags = CONTEXT_FULL;
        DWORD64* rec = s_buf + (size_t)s_count * (MAX_DEPTH + 1);
        int depth = 0;
        if (GetThreadContext(s_target, &ctx)) {
            for (; depth < MAX_DEPTH && ctx.Rip; ++depth) {
                rec[1 + depth] = ctx.Rip;
                DWORD64 base = 0;
                PRUNTIME_FUNCTION fn = RtlLookupFunctionEntry(ctx.Rip, &base, 0);
                if (!fn) {
                    // a leaf function: the return address is at the stack pointer
                    ctx.Rip = *(DWORD64*)ctx.Rsp;
                    ctx.Rsp += 8;
                } else {
                    void* handlerData = 0;
                    DWORD64 establisher = 0;
                    RtlVirtualUnwind(UNW_FLAG_NHANDLER, base, ctx.Rip, fn, &ctx, &handlerData, &establisher, 0);
                }
            }
        }
        ResumeThread(s_target);
        if (depth > 0) {
            rec[0] = (DWORD64)depth;
            ++s_count;
        }
    }
    return 0;
}

void sampler_start() {
    if (s_run) return;
    s_buf = (DWORD64*)VirtualAlloc(0, (size_t)MAX_SAMPLES * (MAX_DEPTH + 1) * sizeof(DWORD64), MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    if (!s_buf) return;
    DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &s_target,
                    THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT | THREAD_QUERY_INFORMATION, FALSE, 0);
    s_run = true;
    s_thread = CreateThread(0, 0, sampler_thread, 0, 0, 0);
    SetThreadPriority(s_thread, THREAD_PRIORITY_TIME_CRITICAL);
}

void sampler_clear() { s_count = 0; }

static std::string sym_name(DWORD64 addr, std::map<DWORD64, std::string>& cache) {
    std::map<DWORD64, std::string>::iterator it = cache.find(addr);
    if (it != cache.end()) return it->second;
    char buf[sizeof(SYMBOL_INFO) + 512];
    SYMBOL_INFO* si = (SYMBOL_INFO*)buf;
    memset(buf, 0, sizeof(buf));
    si->SizeOfStruct = sizeof(SYMBOL_INFO);
    si->MaxNameLen = 500;
    DWORD64 disp = 0;
    std::string name;
    if (SymFromAddr(GetCurrentProcess(), addr, &disp, si)) name = si->Name;
    else {
        char hex[32];
        sprintf(hex, "0x%llx", (unsigned long long)addr);
        name = hex;
    }
    cache[addr] = name;
    return name;
}

static bool by_count(const std::pair<std::string, int>& a, const std::pair<std::string, int>& b) { return a.second > b.second; }

void sampler_report() {
    if (!s_run) return;
    s_run = false;
    WaitForSingleObject(s_thread, INFINITE);
    SymSetOptions(SYMOPT_UNDNAME | SYMOPT_DEFERRED_LOADS);
    SymInitialize(GetCurrentProcess(), 0, TRUE);
    std::map<DWORD64, std::string> cache;
    std::map<std::string, int> self, incl;
    int total = (int)s_count;
    for (int i = 0; i < total; ++i) {
        const DWORD64* rec = s_buf + (size_t)i * (MAX_DEPTH + 1);
        int depth = (int)rec[0];
        self[sym_name(rec[1], cache)]++;
        std::set<std::string> seen;
        for (int k = 0; k < depth; ++k) {
            std::string n = sym_name(rec[1 + k], cache);
            if (seen.insert(n).second) incl[n]++;
        }
    }
    if (!total) return;
    std::vector<std::pair<std::string, int> > vs(self.begin(), self.end()), vi(incl.begin(), incl.end());
    std::sort(vs.begin(), vs.end(), by_count);
    std::sort(vi.begin(), vi.end(), by_count);
    CRAB_LOG("sample: %d samples of the main thread\n", total);
    for (size_t i = 0; i < vs.size() && i < 60; ++i)
        CRAB_LOG("sample: self %5.1f%%  %s\n", 100.0 * vs[i].second / total, vs[i].first.c_str());
    // the callers of the top functions by own samples
    for (size_t t = 0; t < vs.size() && t < 12; ++t) {
        std::map<std::string, int> callers;
        for (int i = 0; i < total; ++i) {
            const DWORD64* rec = s_buf + (size_t)i * (MAX_DEPTH + 1);
            if ((int)rec[0] < 2 || sym_name(rec[1], cache) != vs[t].first) continue;
            callers[sym_name(rec[2], cache)]++;
        }
        std::vector<std::pair<std::string, int> > vc(callers.begin(), callers.end());
        std::sort(vc.begin(), vc.end(), by_count);
        std::string line;
        for (size_t k = 0; k < vc.size() && k < 6; ++k) {
            char buf[256];
            _snprintf(buf, sizeof(buf), "%s %d  ", vc[k].first.c_str(), vc[k].second);
            line += buf;
        }
        CRAB_LOG("sample: callers of %s: %s\n", vs[t].first.c_str(), line.c_str());
    }
    for (size_t i = 0; i < vi.size() && i < 150; ++i)
        CRAB_LOG("sample: incl %5.1f%%  %s\n", 100.0 * vi[i].second / total, vi[i].first.c_str());
}

} // namespace crab
