add_executable(zed_positional
    positional-tracking.cpp
)

target_link_libraries(zed_positional PRIVATE
    zed_example_dependencies
)


target_compile_options(zed_positional PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
