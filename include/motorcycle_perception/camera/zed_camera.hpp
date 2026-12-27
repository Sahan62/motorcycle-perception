
#pragma once

#include <sl/Camera.hpp>

namespace motorcycle_perception::camera {

class ZedCamera {
public:
    ZedCamera() = default;
    ~ZedCamera();

    // A camera should have exactly one owner.
    ZedCamera(const ZedCamera&) = delete;
    ZedCamera& operator=(const ZedCamera&) = delete;

    // Open the camera with the specified settings.
    sl::ERROR_CODE open(const sl::InitParameters& parameters);

    // Release camera resources.
    void close();

    // Basic camera information.
    bool isOpen() const;
    int serialNumber() const;

private:
    sl::Camera camera_;
    bool opened_{false};
};

}  // namespace motorcycle_perception::camera
