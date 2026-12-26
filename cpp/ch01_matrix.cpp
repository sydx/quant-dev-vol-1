#include <cstddef>
#include <iostream>
#include <vector>

class Matrix {
    std::size_t rows_, cols_;
    std::vector<double> data_;
public:
    Matrix(std::size_t r, std::size_t c)
        : rows_(r), cols_(c), data_(r * c, 0.0) {}
    double& operator()(std::size_t i, std::size_t j) {
        return data_.at(i * cols_ + j);
    }
};

int main() {
    Matrix m(2, 2);
    m(0, 1) = 3.5;
    std::cout << m(0, 1) << '\n';
}
