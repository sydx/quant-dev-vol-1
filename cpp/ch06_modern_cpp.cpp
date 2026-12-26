#include <algorithm>
#include <iostream>
#include <numeric>
#include <span>
#include <string>
#include <vector>

static double average(std::span<const int> xs) {
    if (xs.empty()) return 0.0;
    return std::accumulate(xs.begin(), xs.end(), 0.0) / static_cast<double>(xs.size());
}

int main() {
    std::vector<int> xs{4, 9, 1, 7};
    std::ranges::sort(xs, std::greater<>{});
    std::cout << "average = " << average(xs) << '\n';
    std::string greeting = "Happy Birthday";
    greeting += '!';
    std::cout << greeting << '\n';
}
