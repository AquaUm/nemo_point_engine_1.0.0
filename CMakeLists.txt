cmake_minimum_required(VERSION 3.16)
project(nemo_point_engine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(nemoPointEngine STATIC)

add_subdirectory(core)

add_subdirectory(plugins)

add_subdirectory(project)