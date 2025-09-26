cmake_minimum_required(VERSION 3.10)
project(ChocolateApp)

include_directories(include)

find_package(GTest REQUIRED)
include(GoogleTest)

add_executable(chocolate_app main.cpp src/chocolate.cpp)
add_executable(run_tests test/test.cpp src/chocolate.cpp)

find_library(GTEST_LIBRARY gtest)
find_library(GTEST_MAIN_LIBRARY gtest_main)

if(GTEST_LIBRARY AND GTEST_MAIN_LIBRARY)
    target_link_libraries(run_tests ${GTEST_LIBRARY} ${GTEST_MAIN_LIBRARY} pthread)
else()
    message(FATAL_ERROR "Google Test libraries not found")
endif()