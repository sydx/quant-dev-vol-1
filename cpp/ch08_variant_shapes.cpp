#include <iostream>
#include <numbers>
#include <type_traits>
#include <variant>

struct Point { double x, y; };
struct Circle { double radius; Point centre; };
struct Rectangle { Point bottom_left, top_right; };
using Shape = std::variant<Circle, Rectangle>;

double area(const Shape& s) {
    return std::visit([](const auto& object) -> double {
        using T = std::decay_t<decltype(object)>;
        if constexpr (std::is_same_v<T, Circle>) {
            return std::numbers::pi * object.radius * object.radius;
        } else {
            return (object.top_right.x - object.bottom_left.x) *
                   (object.top_right.y - object.bottom_left.y);
        }
    }, s);
}

int main() {
    Shape s = Circle{2.0, Point{0.0, 0.0}};
    std::cout << area(s) << '\n';
}
