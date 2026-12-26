#include <array>
#include <climits>
#include <iostream>
#include <optional>
#include <span>

std::optional<int> sum_checked(std::span<const int> xs) {
    int sum = 0;
    for (int x : xs) {
        if ((x > 0 && sum > INT_MAX - x) || (x < 0 && sum < INT_MIN - x)) {
            return std::nullopt;
        }
        sum += x;
    }
    return sum;
}

int main() {
    const std::array a{1, 2, 3, 4, 5};
    auto result = sum_checked(a);
    if (!result) return 1;
    std::cout << "Sum = " << *result << '\n';
}
