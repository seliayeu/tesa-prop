#include <chrono>
#include <iostream>
#include <vector>

#include "propagation/TeSA.hpp"
#include "propagation/propagate.hpp"

int main() {
    int rows = SIZE_MACRO;
    int cols = SIZE_MACRO;

    std::vector<TeSA> mats;
    for (int i = 0; i < NUM_MATMULS + 1; ++i) {
        mats.push_back(TeSA{ rows, cols });
    }

    auto start = std::chrono::steady_clock::now();
    for (int i = 0; i < NUM_MATMULS; i += 2) {
        propagateMatmul(mats[i], mats[i + 1], mats[i + 2]);
    }
    double elapsed = std::chrono::duration_cast<std::chrono::duration<double>>(
                         std::chrono::steady_clock::now() - start)
                         .count();

    std::cout << "Took " << elapsed << " s" << std::endl;

    return 0;
}
