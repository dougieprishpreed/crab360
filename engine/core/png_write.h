// Minimal PNG writer (uncompressed deflate) for screenshots/tests
#ifndef CRAB_PNG_WRITE_H
#define CRAB_PNG_WRITE_H
#include "base.h"
namespace crab {
bool png_write(const char* path, const u8* rgba, int w, int h);
}
#endif
