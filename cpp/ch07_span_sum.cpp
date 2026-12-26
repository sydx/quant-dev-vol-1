#include <array>
#include <numeric>
#include <span>
#include <vector>

double sum(std::span<const double> values) {
    return std::accumulate(values.begin(), values.end(), 0.0);
}

int main() {
    std::array<double, 3> fixed{1.0, 2.0, 3.0};
    std::vector<double> dynamic{4.0, 5.0};
    return (sum(fixed) == 6.0 && sum(dynamic) == 9.0) ? 0 : 1;
}
