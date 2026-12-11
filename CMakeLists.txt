
cmake_minimum_required(VERSION 3.15)

project(app
VERSION 0.0.1
DESCRIPTION "CMAKE "
LANGUAGES CXX)

# set the C++ standard to C++17
set(CMAKE_CXX_STANDARD 17)
# require the C++ standard
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#
# SRC_FILES is the list of source files to compile, files are separated by a space.
file(GLOB SOURCE_FILES CONFIGURE_DEPENDS src/*)
set(MAIN_FILE main.cpp)
#
# set the name of the executable
set(TARGET app)

add_executable(${TARGET} ${MAIN_FILE} ${SOURCE_FILES})