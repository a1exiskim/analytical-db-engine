# cmake version requirement 
cmake_minimum_required(VERSION 3.20)

# define project name and speicify language
project(AnalyticalDBEngine LANGUAGES CXX)

# use the C++20 standard 
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# create executable from main source file
add_executable(analytical_db src/main.cpp)