cmake_minimum_required(VERSION 3.24)
project(C_atom_sim C)

set(CMAKE_C_STANDARD 11)

include(FetchContent)

# raylib örneklerini derleme (gereksiz zaman kaybı)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
        raylib
        URL https://github.com/raysan5/raylib/archive/refs/tags/5.5.tar.gz
)
FetchContent_MakeAvailable(raylib)

add_executable(C_atom_sim main.c
        physics.h
        physics.c
        image.c
        image.h
        render.c
        render.h
        types.c
        types.h)
target_link_libraries(C_atom_sim PRIVATE raylib)