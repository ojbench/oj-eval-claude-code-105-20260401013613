cmake_minimum_required(VERSION 3.10)
project(Problem105)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set compiler flags
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -O2 -Wall")

# Create executable named 'code'
add_executable(code main.cpp)
