
#include <iostream>

#include "motorcycle_perception/geometry.hpp"

int main() {
    using motorcycle_perception::distance;
    using motorcycle_perception::Point3D;

    const Point3D start{0.0, 0.0, 0.0};
    const Point3D end{3.0, 4.0, 12.0};

    const double result = distance(start, end);

    std::cout << "Motorcycle Perception - ELAKETRIC\n";
    std::cout << "3D distance: " << result << " m\n";

    return 0;
}
