#include "mat.hpp"
#include <random>

Mat make_mat(size_t rows, size_t cols) {
    // Creates zero matrix.
    return Mat(rows, std::vector<float>(cols, 0.0f));
}

void mat_set(Mat& matrix, float value) {
    // Set the elements of a matrix to a number.
    for (auto& row : matrix) {
        for (auto& e : row) {
            e = value;
        }
    }
}

void mat_mul(Mat& result, const Mat& a, const Mat& b) {
    result = make_mat(a.size(), b[0].size());

    for (size_t i = 0; i < a.size(); i++) {
        for (size_t j = 0; j < b[0].size(); j++) {
            for (size_t k = 0; k < a[i].size(); k++)
                result[i][j] += a[i][k] * b[k][j];
        }
    }
}

void mat_cpy(Mat dst, Mat src) {
    for (size_t i = 0; i < src.rows; i++) {
        for (size_t j = 0; j < src.cols; j++) {
            dst.data[i * dst.cols + j] = src.data[i * src.cols + j];
        }
    }
}
