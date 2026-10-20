// File access.  Paths passed to the engine are relative to the data root and
// use '/' separators; they are mapped to the platform (e.g. "game:\GameData\...")
#ifndef CRAB_FILE_H
#define CRAB_FILE_H

#include "base.h"
#include <string>

namespace crab {

void file_set_root(const char* root);       // e.g. "GameData" or "game:\\GameData"
const char* file_get_root();
std::string file_path(const char* rel);     // root + platform separators
std::string file_join(const char* dir, const char* rel);   // dir + rel (rel as-is if absolute), platform separators
// Reads a whole file (relative to the root unless absolute) into a malloc'd buffer.
bool file_read_all(const char* rel, u8** data, u32* size);
bool file_exists(const char* rel);
// Writable storage (saves/screenshots) - set by the platform layer
void file_set_save_root(const char* root);
std::string file_save_path(const char* rel);
// Writes a whole file into the save root (creates the root directory if needed) and
// then runs the platform commit hook (Xbox 360 XContent: XContentFlush).
bool file_write_all_save(const char* rel, const void* data, u32 size);
void file_set_save_commit_hook(bool (*commit)());
bool file_read_all_save(const char* rel, u8** data, u32* size);

} // namespace crab

#endif
