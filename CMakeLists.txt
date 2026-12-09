cmake_minimum_required(VERSION 4.2)
project(untitled14)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled14 main.cpp
        Buffer.cpp
        Buffer.h
        Task.cpp
        Task.h
        Scheduler.cpp
        Scheduler.h)
