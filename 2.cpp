#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<double> sensor_data = {9.81, 0.0, 9.85, 0.0, 0.0, 10.1, 9.79};
    int zero_count = std::count(sensor_data.begin(), sensor_data.end(), 0.0);
    std::cout << zero_count << std::endl;
    return 0;
}
