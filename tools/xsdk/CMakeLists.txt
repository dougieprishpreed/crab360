# crab360's Xbox 360 build on the open xsdk (github.com/xenosworks/xsdk) and vulkan4xenon (docs/XSDK_PLAN.md).
# tools/xsdk/build.sh writes the shader bundle and configures this with xsdk's toolchain file.
cmake_minimum_required(VERSION 3.22)
project(crab360 C CXX)

if(NOT XSDK)
    message(FATAL_ERROR "Configure with -DCMAKE_TOOLCHAIN_FILE=<xsdk>/cmake/xsdk.cmake")
endif()

set(VULKAN4XENON "" CACHE PATH "vulkan4xenon checkout, with build/libvulkan4xenon.a built")
set(CRAB_SHADERS "" CACHE PATH "the shader bundle's folder: crab_shaders.c (build.sh)")
set(CRAB_GIT_COMMIT "" CACHE STRING "Source commit for the log's first line")
set(CRAB_TITLE_ID "0x43524142" CACHE STRING "The XEX's title ID ('CRAB')")

get_filename_component(ROOT "${CMAKE_CURRENT_LIST_DIR}/../.." ABSOLUTE)

# A title runs in 32-bit mode, where a record form sets CR0 from its result's low word: GCC's record forms of
# 64-bit values get a 64-bit compare after them (record_forms.py, from Cuphead360; a change needs a clean build).
set(CMAKE_C_COMPILER_LAUNCHER python3 "${CMAKE_CURRENT_LIST_DIR}/record_forms.py")
set(CMAKE_CXX_COMPILER_LAUNCHER python3 "${CMAKE_CURRENT_LIST_DIR}/record_forms.py")

# char is signed as on the PC (PowerPC GCC's is unsigned), no strict aliasing, and no fused multiply-adds, so
# floats come out as on the Windows binary.  No counted (bdnz) loops: xSDK's GCC 15.3 gets the "runs once" guard of
# some wrong (stb_vorbis's inverse_mdct and start_decoder among them), as found in Cuphead360.
set(COMMON_FLAGS -O2 -fsigned-char -fno-strict-aliasing -ffp-contract=off -fno-branch-count-reg -ffunction-sections -fdata-sections)

file(GLOB_RECURSE ENGINE_SOURCES "${ROOT}/engine/*.cpp" "${ROOT}/engine/*.c")
list(FILTER ENGINE_SOURCES EXCLUDE REGEX ".*/platform/win32/.*")
file(GLOB_RECURSE GAME_SOURCES "${ROOT}/game/*.cpp")

add_executable(crab360 ${ENGINE_SOURCES} ${GAME_SOURCES} "${CRAB_SHADERS}/crab_shaders.c")
target_include_directories(crab360 PRIVATE "${ROOT}")
target_include_directories(crab360 SYSTEM PRIVATE "${ROOT}/engine/third_party/vulkan-headers/include"
    "${VULKAN4XENON}/include")
target_compile_definitions(crab360 PRIVATE CRAB_XSDK=1)
target_compile_options(crab360 PRIVATE ${COMMON_FLAGS})
set_source_files_properties(${ENGINE_SOURCES} ${GAME_SOURCES} PROPERTIES COMPILE_OPTIONS
    "-std=gnu++20;-Wall;-Wno-unused-parameter;-Wno-unused-function;-Wno-unused-variable;-Wno-sign-compare")
foreach(c ${ENGINE_SOURCES})
    if(c MATCHES "\\.c$")
        set_source_files_properties(${c} PROPERTIES COMPILE_OPTIONS "-std=gnu99;-w")
    endif()
endforeach()
set_source_files_properties("${CRAB_SHADERS}/crab_shaders.c" PROPERTIES COMPILE_OPTIONS "-std=gnu99;-w")
if(CRAB_GIT_COMMIT)
    target_compile_definitions(crab360 PRIVATE CRAB_GIT_COMMIT="${CRAB_GIT_COMMIT}")
endif()

target_link_libraries(crab360 PRIVATE "${VULKAN4XENON}/build/libvulkan4xenon.a")
set_property(TARGET crab360 APPEND PROPERTY LINK_DEPENDS "${VULKAN4XENON}/build/libvulkan4xenon.a")
target_link_options(crab360 PRIVATE "-Wl,--gc-sections,--no-warn-execstack,-Map,${CMAKE_CURRENT_BINARY_DIR}/crab360.map")
# Big blocks from the kernel's pages, given back whole (engine/platform/xsdk/big_alloc.c).
target_link_options(crab360 PRIVATE "-Wl,--wrap=malloc,--wrap=free,--wrap=realloc,--wrap=calloc")
xsdk_add_xex(crab360 TITLE_ID ${CRAB_TITLE_ID} NAME "crab360")
