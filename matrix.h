#pragma once

#include <iostream>
#include <vector>

template <typename T>
struct Matrix {
    // 1. 行数、列数，以及按行优先（row-major）连续存放的数据
    int rows;
    int cols;
    std::vector<T> data;

    // 2. 构造函数：分配 r * c 个元素，全部初始化为 0
    Matrix(int r, int c) : rows(r), cols(c), data(r * c, T(0)) {}

    // 3. 访问第 i 行第 j 列：在一维数组里的下标是 i * cols + j
    T& at(int i, int j) { return data[i * cols + j]; }
    const T& at(int i, int j) const { return data[i * cols + j]; }

    // 4. 把所有元素设成同一个值
    void fill(T value) {
        for (auto& x : data) x = value;
    }

    // 5. 按行打印，每行一行，元素之间用空格隔开
    void print() const {
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (j > 0) std::cout << ' ';
                std::cout << at(i, j);
            }
            std::cout << '\n';
        }
    }
};
