add_executable(zed_spatial
    spatial-mapping.cpp
)

target_link_libraries(zed_spatial PRIVATE
    zed_example_dependencies
)


target_compile_options(zed_spatial PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
