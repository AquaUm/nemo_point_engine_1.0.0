cmake_minimum_required(VERSION 3.16)
project(nemo_point_engine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR})

add_subdirectory(core)
add_subdirectory(libs)
add_subdirectory(project)
