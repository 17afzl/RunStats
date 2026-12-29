#pragma once
#include "samples.hpp"
#include <numeric>

inline double mean(const Samples& times) {
    return std::accumulate(times.begin(), times.end(), 0.0) / times.size();
}
