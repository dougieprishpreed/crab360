# crab360's CMake build.
# * Windows (MSVC): the day-to-day build, crab360.exe on Vulkan, plus the tests (docs/XSDK_PLAN.md, phase 1).
#     cmake -S . -B build/win -G "Visual Studio 17 2022" -A x64
#     cmake --build build/win --config RelWithDebInfo
# * Elsewhere (GCC in WSL, -DCRAB_PPC_TEST=ON): the libraries and the null-platform tests, the link check.
# The console's default.xex is built with the xsdk toolchain (phase 2).
cmake_minimum_required(VERSION 3.24)
project(crab360 CXX C)

option(CRAB_PPC_TEST "Libraries and null-platform tests only (the WSL link check)" OFF)
option(CRAB_ASAN "AddressSanitizer build" OFF)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE RelWithDebInfo)
endif()

if(MSVC)
  # /fp:precise doesn't contract multiply-adds (VS 2022), matching GCC's -ffp-contract=off on the console.
  # /MP2: two compilers, the user's machine is shared.
  add_compile_options(/W3 /utf-8 /permissive- /Zc:__cplusplus /fp:precise /MP2)
  add_compile_definitions(_CRT_SECURE_NO_WARNINGS NOMINMAX WIN32_LEAN_AND_MEAN)
  if(CRAB_ASAN)
    add_compile_options(/fsanitize=address)
  endif()
else()
  # char signed and no fused multiply-adds, as on the console (xsdk's GCC builds PowerPC with unsigned char)
  add_compile_options(-Wall -Wno-unused-parameter -Wno-unused-function -fsigned-char -fno-strict-aliasing
                      -ffp-contract=off)
  if(CRAB_ASAN)
    add_compile_options(-fsanitize=address)
    add_link_options(-fsanitize=address)
  endif()
endif()

file(GLOB_RECURSE ENGINE_SRC engine/*.cpp engine/*.c)
list(FILTER ENGINE_SRC EXCLUDE REGEX ".*/platform/.*")
list(FILTER ENGINE_SRC EXCLUDE REGEX ".*/render/rhi_vk\\.cpp$")
file(GLOB_RECURSE GAME_SRC game/*.cpp)

add_library(crab_engine STATIC ${ENGINE_SRC})
target_include_directories(crab_engine PUBLIC ${CMAKE_SOURCE_DIR})
add_library(crab_game STATIC ${GAME_SRC})
target_include_directories(crab_game PUBLIC ${CMAKE_SOURCE_DIR})
target_link_libraries(crab_game PUBLIC crab_engine)

# components and scripts register themselves from static initialisers: link every object
set(CRAB_ALL "$<LINK_LIBRARY:WHOLE_ARCHIVE,crab_game,crab_engine>")
set(CRAB_ENGINE_ALL "$<LINK_LIBRARY:WHOLE_ARCHIVE,crab_engine>")

if(WIN32 AND NOT CRAB_PPC_TEST)
  # Windows platform layer + the Vulkan renderer the console shares (vulkan-1.dll is loaded at run time)
  file(GLOB WIN32_SRC engine/platform/win32/*.cpp)
  add_library(crab_win32 STATIC ${WIN32_SRC} engine/render/rhi_vk.cpp)
  target_include_directories(crab_win32 PUBLIC ${CMAKE_SOURCE_DIR}
                             ${CMAKE_SOURCE_DIR}/engine/third_party/vulkan-headers/include)
  target_link_libraries(crab_win32 PUBLIC crab_engine xinput xaudio2)

  add_executable(crab360 main/main.cpp)
  target_link_libraries(crab360 PRIVATE ${CRAB_ALL} crab_win32)

  foreach(t anim_test ui_test render_test)
    add_executable(${t} tests/${t}.cpp)
    target_link_libraries(${t} PRIVATE ${CRAB_ENGINE_ALL} crab_win32)
  endforeach()
  foreach(t player_test world_test enemy_test)
    add_executable(${t} tests/${t}.cpp)
    target_link_libraries(${t} PRIVATE ${CRAB_ALL} crab_win32)
  endforeach()
endif()

# null-platform tests (no window): every build
add_executable(anim_be_test tests/anim_be_test.cpp tests/platform_null.cpp)
target_link_libraries(anim_be_test PRIVATE ${CRAB_ENGINE_ALL})
add_executable(scene_test tests/scene_test.cpp tests/platform_null.cpp)
target_link_libraries(scene_test PRIVATE ${CRAB_ENGINE_ALL})
# save system test (round trip / corrupt / missing files)
add_executable(save_test tests/save_test.cpp game/save/save_manager.cpp tests/platform_null.cpp)
target_link_libraries(save_test PRIVATE crab_engine)
# offline audio test (renders the mixer to a WAV file; no audio device needed)
add_executable(audio_test tests/audio_test.cpp tests/platform_null.cpp)
target_link_libraries(audio_test PRIVATE ${CRAB_ENGINE_ALL})
if(NOT WIN32)
  foreach(t anim_be_test scene_test save_test audio_test)
    target_link_libraries(${t} PRIVATE pthread)
  endforeach()
endif()
