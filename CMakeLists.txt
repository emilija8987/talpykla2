cmake_minimum_required(VERSION 3.10)
project(studentai_testai CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(testai
    testai.cpp
    ../kodas/studentas.cpp
    ../kodas/pagalbine.cpp
)

target_include_directories(testai PRIVATE
    ../kodas
    .
)