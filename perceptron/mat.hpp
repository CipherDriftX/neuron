#pragma once

// #include <cstddef>
// #include <initializer_list>
// #include <vector>
#include <Eigen/Dense>

using Mat = Eigen::MatrixXf;

// struct Mat {
//     std::vector<std::vector<float>> data;
//     std::size_t rows;
//     std::size_t cols;
//
//     Mat() : rows(0), cols(0) {}
//
//     Mat(std::size_t r, std::size_t c)
//        : data(r, std::vector<float>(c, 0.0f)),
//           rows(r), cols(c) {}
//
//     Mat(std::initializer_list<std::initializer_list<float>> values)
//         : rows(values.size()),
//           cols(rows ? values.begin()->size() : 0) {
//         for (const auto& row : values)
//             data.emplace_back(row);
//     }
//
//     float& operator()(std::size_t row, std::size_t col) {
//         return data[row][col];
//     }
// };

// #define MAT_NEW(rows, cols) Mat((rows), (cols))

// template <typename RNG>
// void mat_rand(Mat& weight_matrix, RNG& rng_norm) {
//     // Assigns a random value to each weight.
//     for (auto& row : weight_matrix.data) {
//         for (auto& weight : row) {
//             weight = rng_norm();
//         }
//     }
// }

// Mat make_mat(size_t rows, size_t cols);
// void mat_set(Mat& matrix, float value);
// void mat_mul(Mat& result, const Mat& a, const Mat& b);

inline Mat sigmoid(const Mat& z) {
    return (1.0f / (1.0f + (-z.array()).exp())).matrix();
}
