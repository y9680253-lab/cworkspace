cmake_minimum_required(VERSION 4.1)
project(C_Demo C)

set(CMAKE_C_STANDARD 11)

add_executable(C_Demo main.c simple.c simple.h
        hard.c
        hard.h
        middle.c
        middle.h
        utils.c
        utils.h)
