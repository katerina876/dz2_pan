#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<double> temperatures = {45.0, -120.5, 80.2, 250.0, 110.4, -100.0, 200.0, 195.5};
    auto new_end = std::remove_if(temperatures.begin(), temperatures.end(), [](double t) {
        return t < -100.0 || t > 200.0;
    });
    temperatures.erase(new_end, temperatures.end());
    for (double t : temperatures) {
        std::cout << t << " ";
    }
    std::cout << std::endl;
    return 0;
}
