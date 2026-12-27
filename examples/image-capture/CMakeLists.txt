# Camera initialization example
add_executable(zed_capture
    image-capture.cpp
)

target_link_libraries(zed_capture PRIVATE
    zed_example_dependencies
)


target_compile_options(zed_capture PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
