#include <cstddef>
#include <iostream>
#include <vector>

int main() {
    std::size_t rows = 128, cols = 256;
    std::vector<double> a(rows * cols, 0.0);
    a[17 * cols + 42] = 3.14;
    std::cout << a[17 * cols + 42] << '\n';
}
