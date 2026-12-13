#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<double> x = {15.2, 4.0, 15.2, 8.5, 4.0, 22.1, 8.5};
    std::sort(x.begin(), x.end());
    auto last = std::unique(x.begin(), x.end());
    x.erase(last, x.end());
    for (double val : x) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
    return 0;
}
