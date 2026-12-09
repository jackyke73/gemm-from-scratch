#include <cassert>
#include <iostream>
#include "matrix.h"

int main() {
    // 测试 1：构造（例子）
    Matrix<float> m(2, 3);
    assert(m.rows == 2);
    assert(m.cols == 3);
    assert(m.data.size() == 6);
    for (float x : m.data) assert(x == 0.0f);

    // 测试 2：at 能写能读
    m.at(1, 2) = 5.0f;
    assert(m.at(1, 2) == 5.0f);

    // 测试 3：行主序公式（1 * 3 + 2 = 5，手算后写死）
    assert(m.data[5] == 5.0f);

    // 测试 4：fill（换一个形状）
    Matrix<float> f(3, 4);
    f.fill(7.0f);
    for (float x : f.data) assert(x == 7.0f);
    for (int i = 0; i < f.rows; ++i)
        for (int j = 0; j < f.cols; ++j)
            assert(f.at(i, j) == 7.0f);

    // 测试 5：拷贝（最重要）——b 必须有自己独立的一份数据
    float original = m.at(0, 0);
    Matrix<float> b = m;
    b.at(0, 0) = 99.0f;
    assert(b.at(0, 0) == 99.0f);     // 改动生效
    assert(m.at(0, 0) == original);  // 原矩阵没被影响
    assert(b.at(1, 2) == 5.0f);      // 内容也被拷过去了

    // 测试 6：double 版本
    Matrix<double> d(2, 2);
    d.at(1, 0) = 3.5;
    assert(d.at(1, 0) == 3.5);
    assert(d.data[2] == 3.5);        // 1 * 2 + 0 = 2

    std::cout << "all tests passed\n";
    return 0;
}