#pragma once

#include <cstddef>
#include <vector>

using Mat = std::vector<std::vector<float>>;

#define MAT_NEW(rows, cols) Mat((rows), std::vector<float>((cols), 0.0f))

template <typename RNG>
void mat_rand(Mat& weight_matrix, RNG& rng_norm) {
    // Assigns a random value to each weight.
    for (auto& row : weight_matrix) {
        for (auto& weight : row) {
            weight = rng_norm();
        }
    }
}

Mat make_mat(size_t rows, size_t cols);
void mat_set(Mat& matrix, float value);
