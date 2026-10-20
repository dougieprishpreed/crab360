# PC / Linux build (development + automated tests).  The Xbox 360 build uses
# build/xbox360/crab360.sln (Visual Studio 2010 + XDK).
cmake_minimum_required(VERSION 3.10)
project(crab360 CXX C)

option(CRAB_PPC_TEST "Big-endian PowerPC cross build (headless tests under qemu)" OFF)

set(CMAKE_CXX_STANDARD 98)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE RelWithDebInfo)
endif()
add_compile_options(-Wall -Wno-variadic-macros -Wno-long-long -Wno-unused-parameter -Wno-unused-function)

file(GLOB_RECURSE ENGINE_SRC engine/*.cpp engine/*.c)
list(FILTER ENGINE_SRC EXCLUDE REGEX ".*/platform/x360/.*")
list(FILTER ENGINE_SRC EXCLUDE REGEX ".*/platform/sdl/.*")
file(GLOB_RECURSE GAME_SRC game/*.cpp)
file(GLOB SDL_SRC engine/platform/sdl/*.cpp)

add_library(crab_engine STATIC ${ENGINE_SRC})
target_include_directories(crab_engine PUBLIC ${CMAKE_SOURCE_DIR})
add_library(crab_game STATIC ${GAME_SRC})
target_include_directories(crab_game PUBLIC ${CMAKE_SOURCE_DIR})

if(NOT CRAB_PPC_TEST)
  find_package(SDL2 REQUIRED)
  find_package(OpenGL REQUIRED)
  add_library(crab_sdl STATIC ${SDL_SRC})
  target_include_directories(crab_sdl PUBLIC ${CMAKE_SOURCE_DIR} ${SDL2_INCLUDE_DIRS})
  target_link_libraries(crab_sdl PUBLIC crab_engine ${SDL2_LIBRARIES} OpenGL::GL)

  # The game for PC (development / testing)
  add_executable(crab360 main/main.cpp)
  # whole-archive so static component registrations are kept
  target_link_libraries(crab360 -Wl,--whole-archive crab_game crab_engine -Wl,--no-whole-archive crab_sdl)

  add_executable(anim_test tests/anim_test.cpp)
  target_link_libraries(anim_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive crab_sdl)

  add_executable(ui_test tests/ui_test.cpp)
  target_link_libraries(ui_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive crab_sdl)

  add_executable(player_test tests/player_test.cpp)
  target_link_libraries(player_test -Wl,--whole-archive crab_game crab_engine -Wl,--no-whole-archive crab_sdl)

  add_executable(world_test tests/world_test.cpp)
  target_link_libraries(world_test -Wl,--whole-archive crab_game crab_engine -Wl,--no-whole-archive crab_sdl)

  add_executable(enemy_test tests/enemy_test.cpp)
  target_link_libraries(enemy_test -Wl,--whole-archive crab_game crab_engine -Wl,--no-whole-archive crab_sdl)

  add_executable(render_test tests/render_test.cpp)
  target_link_libraries(render_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive crab_sdl)
endif()

add_executable(anim_be_test tests/anim_be_test.cpp tests/platform_null.cpp)
target_link_libraries(anim_be_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive)
if(CRAB_PPC_TEST)
  target_link_options(anim_be_test PRIVATE -static)
endif()

add_executable(scene_test tests/scene_test.cpp tests/platform_null.cpp)
target_link_libraries(scene_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive)
if(CRAB_PPC_TEST)
  target_link_options(scene_test PRIVATE -static)
endif()

# save system test (round trip / corrupt / missing files; byte-identical on PPC)
add_executable(save_test tests/save_test.cpp game/save/save_manager.cpp tests/platform_null.cpp)
target_link_libraries(save_test crab_engine)
if(CRAB_PPC_TEST)
  target_link_options(save_test PRIVATE -static)
endif()

# offline audio test (renders the mixer to a WAV file; no audio device needed)
add_executable(audio_test tests/audio_test.cpp)
if(CRAB_PPC_TEST)
  target_sources(audio_test PRIVATE tests/platform_null.cpp)
  target_link_libraries(audio_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive)
  target_link_options(audio_test PRIVATE -static)
else()
  target_link_libraries(audio_test -Wl,--whole-archive crab_engine -Wl,--no-whole-archive crab_sdl)
endif()
