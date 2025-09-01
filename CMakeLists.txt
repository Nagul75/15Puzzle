cmake_minimum_required(VERSION 1.6)
project(15Puzzle)

set(CMAKE_CXX_STANDARD 20)

add_executable(15Puzzle main.cpp
        Board.h
        UserInput.cpp
        UserInput.h
        Board.cpp
        Random.h)
