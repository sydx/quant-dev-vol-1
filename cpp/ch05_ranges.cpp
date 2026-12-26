#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<double> xs{1.0, 0.5, 1.0 / 3.0};
    for (double x : xs) std::cout << x << '\n';
    double sum = std::accumulate(xs.begin(), xs.end(), 0.0);
    std::cout << "sum = " << sum << '\n';
}
