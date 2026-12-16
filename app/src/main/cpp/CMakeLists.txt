cmake_minimum_required(VERSION 3.22)

project(cdh_android LANGUAGES CXX)

add_subdirectory("${CMAKE_CURRENT_LIST_DIR}/../../../../core-cpp"
                 "${CMAKE_CURRENT_BINARY_DIR}/core-cpp")

add_library(cdh_jni SHARED
    jni_bridge.cpp
)

target_link_libraries(cdh_jni PRIVATE cdh_core)
target_compile_features(cdh_jni PRIVATE cxx_std_20)
