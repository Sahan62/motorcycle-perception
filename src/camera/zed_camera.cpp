
#include "motorcycle_perception/camera/zed_camera.hpp"

namespace motorcycle_perception::camera {

ZedCamera::~ZedCamera()
{
    close();
}

sl::ERROR_CODE ZedCamera::open(const sl::InitParameters& parameters)
{
    if (opened_) {
        return sl::ERROR_CODE::SUCCESS;
    }

    const sl::ERROR_CODE error = camera_.open(parameters);

    if (error == sl::ERROR_CODE::SUCCESS) {
        opened_ = true;
    }

    return error;
}

void ZedCamera::close()
{
    if (opened_) {
        camera_.close();
        opened_ = false;
    }
}

bool ZedCamera::isOpen() const
{
    return opened_;
}

int ZedCamera::serialNumber() const
{
    if (!opened_) {
        return -1;
    }

    return camera_.getCameraInformation().serial_number;
}

}  // namespace motorcycle_perception::camera
