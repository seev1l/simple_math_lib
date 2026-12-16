cmake_minimum_required(VERSION 3.16)
project(SimpleMathLib LANGUAGES CXX)

add_compile_definitions(GTEST_HAS_CHAR8_T=0)
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    add_compile_options(-Wno-character-conversion)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
