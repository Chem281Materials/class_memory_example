cmake_minimum_required(VERSION 3.22)

# Project name and version
project(test_executable VERSION 1.0)

# Add the executable
add_executable(test_executable)
target_sources(test_executable PUBLIC src/main.cpp)
target_include_directories(test_executable PUBLIC src)

# Specify the C++ standard
target_compile_features(test_executable PUBLIC cxx_std_17)
