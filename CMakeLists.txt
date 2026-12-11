cmake_minimum_required(VERSION 3.20)
project(GLYPH VERSION 0.1.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(CTest)
enable_testing()

find_package(OpenCV REQUIRED COMPONENTS
    core
    imgproc
    imgcodecs
    highgui
)

add_executable(glyph
        src/main.cpp
)

target_include_directories(glyph PRIVATE
    ${OpenCV_INCLUDE_DIRS}
)

target_link_libraries(glyph PRIVATE
        ${OpenCV_LIBS}
)

set(CPACK_PROJECT_NAME ${PROJECT_NAME})
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})
include(CPack)