cmake_minimum_required(VERSION 4.0)
project(Client C)

set(CMAKE_C_STANDARD 11)

include_directories(Client include ../include)
add_executable(Client src/main.c ../src/board.c
        src/client.c
        src/client.c
        include/client.h)

target_link_libraries(Client ws2_32)