add_executable(zed_objectd
    object-detection.cpp
)

target_link_libraries(zed_objectd PRIVATE
    zed_example_dependencies
)


target_compile_options(zed_objectd PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

find_package(OpenCV REQUIRED COMPONENTS core imgproc highgui)

target_include_directories(zed_objectd PRIVATE
    ${OpenCV_INCLUDE_DIRS}
)

target_link_libraries(zed_objectd PRIVATE
    ${OpenCV_LIBS}
)
