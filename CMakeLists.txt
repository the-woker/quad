cmake_minimum_required(VERSION 3.10)
project(quad)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(quad src/main.cpp)

target_compile_features(quad PRIVATE cxx_std_20)

target_include_directories(quad
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

install(TARGETS quad DESTINATION bin)
