
#include <iostream>

#include "motorcycle_perception/camera/zed_camera.hpp"

int main()
{
    using motorcycle_perception::camera::ZedCamera;

    ZedCamera camera;

    sl::InitParameters parameters;
    parameters.camera_resolution = sl::RESOLUTION::HD720;
    parameters.camera_fps = 15;

    const sl::ERROR_CODE error = camera.open(parameters);

    if (error != sl::ERROR_CODE::SUCCESS) {
        std::cerr << "Failed to open ZED camera: "
                  << error << '\n';
        return 1;
    }

    std::cout << "ZED camera initialized successfully.\n";
    std::cout << "Serial number: "
              << camera.serialNumber() << '\n';

    // Camera resources are released automatically.
    return 0;
}
