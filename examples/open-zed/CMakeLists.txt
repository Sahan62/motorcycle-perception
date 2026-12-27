add_executable(zed_info
    open-zed.cpp
)

target_link_libraries(zed_info PRIVATE
    zed_example_dependencies
)

target_compile_options(zed_info PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
