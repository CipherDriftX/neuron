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
#include <iostream>
#include <random>
#include <string>
#include <vector>

int main() {
    std::mt19937 rng(std::random_device{}());
    std::normal_distribution<float> dist(0.0f, 1.0f);
    auto rng_norm = [&]() { return dist(rng); };

    Mat xs = {
        {0, 0},
        {0, 1},
        {1, 0},
        {1, 1},

    };

    Mat ys = {
        {0},
        {0},
        {1},
        {1},
    };

    Mat a0 = MAT_NEW(4, 3);    // inputs
    Mat w0 = MAT_NEW(3, 2);    // weights
    Mat z0 = MAT_NEW(4, 2);    // weighted sum

    Mat a1 = MAT_NEW(4, 3);
    Mat w1 = MAT_NEW(3, 2);
    Mat z1 = MAT_NEW(4, 2);

    Mat a2 = MAT_NEW(4, 1);

    // Random Init Weights
    mat_rand(w0, rng);
    mat_rand(w1, rng);

    // Set Bias Neurons
    mat_set(a0, 1.0f);
    mat_set(a1, 1.0f);

    // Forward Pass
    mat_mul(z0, a0, w0);

    return 0;
}
