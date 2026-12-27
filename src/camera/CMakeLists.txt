
# Camera SDK dependencies
find_package(ZED REQUIRED)
find_package(CUDA ${ZED_CUDA_VERSION} REQUIRED)

# Reusable camera library
add_library(motorcycle_camera STATIC
    zed_camera.cpp
)

# Public project and SDK headers
target_include_directories(motorcycle_camera PUBLIC
    ${PROJECT_SOURCE_DIR}/include
    ${ZED_INCLUDE_DIRS}
    ${CUDA_INCLUDE_DIRS}
)

# SDK library directories
target_link_directories(motorcycle_camera PUBLIC
    ${ZED_LIBRARY_DIR}
    ${CUDA_LIBRARY_DIRS}
)

# Dependencies inherited by applications linking this target
target_link_libraries(motorcycle_camera PUBLIC
    ${ZED_LIBRARIES}
    ${CUDA_CUDA_LIBRARY}
    ${CUDA_CUDART_LIBRARY}
)

target_compile_options(motorcycle_camera PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
