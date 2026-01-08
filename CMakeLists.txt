cmake_minimum_required(VERSION 4.1)
project(newTest2 C)

set(CMAKE_C_STANDARD 17)

add_executable(newTest2
        main.c
        string/dynstr.c
        string/dynstr.h
#        test.c
)
