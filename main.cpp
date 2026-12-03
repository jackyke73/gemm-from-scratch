#include "matrix.h"

int main() {
    Matrix<float> m(2, 3);
    for (int i = 0; i < m.rows; ++i) {
        for (int j = 0; j < m.cols; ++j) {
            m.at(i, j) = i * 10 + j;
        }
    }
    m.print();
    return 0;
}
