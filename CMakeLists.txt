cmake_minimum_required(VERSION 3.10)
project(Testai VERSION 2.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(testai
    testai.cpp
    studentas.cpp
    pagalbine.cpp
)

target_include_directories(testai PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})