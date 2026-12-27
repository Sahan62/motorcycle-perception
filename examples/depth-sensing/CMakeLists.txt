# Camera initialization example
add_executable(zed_depth
    depth-sensing.cpp
)

target_link_libraries(zed_depth PRIVATE
    zed_example_dependencies
)


target_compile_options(zed_depth PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
