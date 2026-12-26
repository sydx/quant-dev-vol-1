#include <cstddef>
#include <cstdint>

extern "C" int add(int a, int b) { return a + b; }
extern "C" int square_plus(int x) { return x * x + 3; }
extern "C" int maximum(int a, int b) { return a > b ? a : b; }
extern "C" std::int64_t sum(const std::int32_t* p, std::size_t n) {
    std::int64_t s = 0;
    for (std::size_t i = 0; i < n; ++i) s += p[i];
    return s;
}

int main() {
    const std::int32_t xs[3]{1, 2, 3};
    return (add(2, 3) == 5 && square_plus(2) == 7 && maximum(4, 9) == 9 && sum(xs, 3) == 6) ? 0 : 1;
}
