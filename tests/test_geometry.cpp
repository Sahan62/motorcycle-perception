
#include "motorcycle_perception/geometry.hpp"

#include <cmath>
#include <iostream>

using motorcycle_perception::distance;
using motorcycle_perception::Point3D;

bool approximately_equal(double a, double b) {
    return std::abs(a - b) < 1e-9;
}

int main() {
    int failures = 0;

    // Test 1: Distance to the same point
    if (!approximately_equal(distance({0, 0, 0}, {0, 0, 0}), 0.0)) {
        std::cerr << "FAIL: Same point\n";
        ++failures;
    }

    // Test 2: Distance along X axis
    if (!approximately_equal(distance({0, 0, 0}, {3, 0, 0}), 3.0)) {
        std::cerr << "FAIL: X axis distance\n";
        ++failures;
    }

    // Test 3: 3D distance (3-4-12 triangle)
    if (!approximately_equal(distance({0, 0, 0}, {3, 4, 12}), 13.0)) {
        std::cerr << "FAIL: 3D distance\n";
        ++failures;
    }

    // Test 4: Symmetry
    const Point3D a{1, 2, 3};
    const Point3D b{4, 6, 3};

    if (!approximately_equal(distance(a, b), distance(b, a))) {
        std::cerr << "FAIL: Symmetry\n";
        ++failures;
    }

    if (failures != 0) {
        std::cerr << failures << " test(s) failed.\n";
        return 1;
    }

    std::cout << "All geometry tests passed.\n";
    return 0;
}
