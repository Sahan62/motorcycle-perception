
# Camera initialization example
add_executable(zed_info
    open-zed.cpp
)

target_link_libraries(zed_info PRIVATE
    motorcycle_camera
)

target_compile_options(zed_info PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
