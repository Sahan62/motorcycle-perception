
#include <iostream>
#include <sl/Camera.hpp>

int main()
{
    sl::Camera zed;

    sl::InitParameters params;
    params.camera_resolution = sl::RESOLUTION::HD720;
    params.camera_fps = 15;

    const sl::ERROR_CODE error = zed.open(params);

    if (error != sl::ERROR_CODE::SUCCESS) {
        std::cerr << "Failed to open ZED: " << error << '\n';
        return 1;
    }

    std::cout << "ZED serial number: "
              << zed.getCameraInformation().serial_number
              << '\n';

    zed.close();
    return 0;
}
