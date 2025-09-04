cmake_minimum_required(VERSION 4.0)
project(Server C)

set(CMAKE_C_STANDARD 11)

include_directories(Server include ../include)
add_executable(Server src/main.c ../src/board.c
        src/server.c)

target_link_libraries(Server ws2_32)
