#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>

int main() {
    std::vector<double> y = {0.0, 10.5, 25.0, 18.0, 40.2};
    if (y.size() > 1) {
        std::vector<double> diffs(y.size());
        std::adjacent_difference(y.begin(), y.end(), diffs.begin());
        double total_path = std::accumulate(diffs.begin() + 1, diffs.end(), 0.0, [](double sum, double val) {
            return sum + std::abs(val);
        });
        std::cout << total_path << std::endl;
    } else {
        std::cout << 0.0 << std::endl;
    }
    return 0;
}
