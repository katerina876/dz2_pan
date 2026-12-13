#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>

int main() {
    std::vector<double> heights = {0.0, 12.5, 45.2, 89.0, 120.4, 150.8, 142.1, 110.5};
    if (!heights.empty()) {
        auto max_it = std::max_element(heights.begin(), heights.end());
        size_t time_index = std::distance(heights.begin(), max_it);
        std::cout << *max_it << " " << time_index << std::endl;
    }
    return 0;
}
