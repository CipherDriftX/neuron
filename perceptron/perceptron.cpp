// Perceptron - Single Artificial Neuron
//
// A perceptron is the fundamental building block of a neural network.
// It receives input values, multiplies each input by its corresponding
// weight, adds a bias, and passes the result through an activation function.
//
// During training, the neuron's weights and bias are adjusted to improve
// its predictions.
//
// Multiple neurons can be connected in layers to form a Multi-Layer
// Perceptron (MLP). Backpropagation calculates gradients, and gradient
// descent uses those gradients to update the network's parameters.
//
// This file implements a single perceptron in C++.
// MLPs, backpropagation, and more complex architectures will be
// implemented in later components of Neuron.

#include "perceptron.hpp"
#include "mat.hpp"
#include <Eigen/Dense>
#include <iostream>
// #include <random>
// #include <string>
// #include <vector>

using Mat = Eigen::MatrixXf;

int main() {
    Mat xs(4, 2);
    xs << 0, 0,
        0, 1,
        1, 0,
        1, 1;

    Mat ys(4, 1);
    ys << 0, 0, 1, 1;

    // Layer 0: inputs + bias
    Mat a0(4, 3);
    a0.leftCols(2) = xs;    // inputs
    a0.col(2).setOnes();    // bias

    // Weights and weighted sum
    Mat w0 = Mat::Random(3, 2);
    Mat z0 = Mat::Zero(4, 2);

    // Layer 1: hidden layer + bias
    Mat a1 = Mat::Zero(4, 3);
    Mat w1 = Mat::Random(3, 1);
    Mat z1 = Mat::Zero(4, 1);

    // Output layer
    Mat a2 = Mat::Zero(4, 1);

    // Forward Pass

    // Input -> Hidden layer
    z0 = a0 * w0;

    a1.leftCols(2) = sigmoid(z0);
    a1.col(2).setOnes();

    // Hidden -> Output layer
    z1 = a1 * w1;

    a2 = sigmoid(z1);

    std::cout << "Output:\n"
              << a2
              << "\n\nTarget:\n"
              << ys << '\n';

    return 0;
}
