#include "mean.hpp"
#include "peak.hpp"
#include <cassert>

int main() {
    const Samples times{12, 18, 15};
    assert(mean(times) == 15);
    assert(peak(times) == 18);
}
