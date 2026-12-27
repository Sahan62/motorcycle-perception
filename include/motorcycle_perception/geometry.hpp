#pragma once

#include <cmath>

namespace motorcycle_perception {

struct Point3D {
    double x;
    double y;
    double z;
};

inline double distance(const Point3D& a, const Point3D& b) {
    const double dx = a.x - b.x;
    const double dy = a.y - b.y;
    const double dz = a.z - b.z;

    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

} // namespace motorcycle_perception
