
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


# ZED SDK dependencies for examples
find_package(ZED REQUIRED)
find_package(CUDA ${ZED_CUDA_VERSION} REQUIRED)

# Shared build dependencies for ZED examples
add_library(zed_example_dependencies INTERFACE)

target_include_directories(zed_example_dependencies INTERFACE
    ${ZED_INCLUDE_DIRS}
    ${CUDA_INCLUDE_DIRS}
)

target_link_directories(zed_example_dependencies INTERFACE
    ${ZED_LIBRARY_DIR}
    ${CUDA_LIBRARY_DIRS}
)

target_link_libraries(zed_example_dependencies INTERFACE
    ${ZED_LIBRARIES}
    ${CUDA_CUDA_LIBRARY}
    ${CUDA_CUDART_LIBRARY}
)

# ZED examples
add_subdirectory(examples/open-zed)
add_subdirectory(examples/image-capture)
add_subdirectory(examples/depth-sensing)
add_subdirectory(examples/positional-tracking)
add_subdirectory(examples/spatial-mapping)
add_subdirectory(examples/object-detection)

