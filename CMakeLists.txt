cmake_minimum_required(VERSION 4.4)
project(GLYPH VERSION 0.0.1-alpha)

include(CTest)
enable_testing()

set(CMAKE_CXX_STANDARD 17)

add_executable(glyph src/main.cpp)

set(CPACK_PROJECT_NAME ${PROJECT_NAME})
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})
include(CPack)