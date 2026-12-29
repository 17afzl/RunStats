#pragma once
#include "samples.hpp"
#include <algorithm>

inline double peak(const Samples& times) {
    return *std::max_element(times.begin(), times.end());
}
