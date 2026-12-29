#include "mean.hpp"
#include "peak.hpp"
#include "unit.hpp"
#include <iostream>

int main() {
    const Samples times{12, 18, 15};
    std::cout << "Mean: " << mean(times) << unit
              << ", peak: " << peak(times) << unit << '\n';
}
