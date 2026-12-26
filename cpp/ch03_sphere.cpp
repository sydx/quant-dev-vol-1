#include <cmath>
#include <iostream>
#include <numbers>

constexpr double sphere_volume(double r) {
    return (4.0 / 3.0) * std::numbers::pi * r * r * r;
}

int main() {
    double radius = 2.0;
    if (!std::isfinite(radius) || radius < 0.0) {
        std::cerr << "Invalid radius\n";
        return 1;
    }
    std::cout << "Volume: " << sphere_volume(radius) << '\n';
}
