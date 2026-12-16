cmake_minimum_required(VERSION 3.22)

project(cdh_core LANGUAGES CXX)

add_library(cdh_core STATIC
    src/cdh_core.cpp
)

target_include_directories(cdh_core
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(cdh_core PUBLIC cxx_std_20)

include(CTest)
if(BUILD_TESTING AND NOT ANDROID)
    add_executable(cdh_core_tests tests/test_core.cpp)
    target_link_libraries(cdh_core_tests PRIVATE cdh_core)
    add_test(NAME cdh_core_tests COMMAND cdh_core_tests)
endif()
