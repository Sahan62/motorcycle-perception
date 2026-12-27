
cmake_minimum_required(VERSION 3.16)

project(
    motorcycle_perception
    VERSION 0.1.0
    DESCRIPTION "Perception and navigation for ELAKETRIC"
    LANGUAGES CXX
)

# Use C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Export compiler information for development tools
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Main executable
add_executable(motorcycle_perception
    src/main.cpp
)

# Compiler warnings
target_compile_options(motorcycle_perception PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

# Public headers
target_include_directories(motorcycle_perception PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# Enable testing infrastructure
include(CTest)


# Unit tests
if(BUILD_TESTING)
    add_executable(test_geometry
        tests/test_geometry.cpp
    )

    target_include_directories(test_geometry PRIVATE
        ${PROJECT_SOURCE_DIR}/include
    )

    target_compile_options(test_geometry PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )

    add_test(
        NAME GeometryTests
        COMMAND test_geometry
    )
endif()


# Camera module
add_subdirectory(src/camera)

# Camera examples
add_subdirectory(examples/open-zed)

