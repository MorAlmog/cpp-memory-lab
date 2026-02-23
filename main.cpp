#include "matrix.h"
#include <iostream>

int main() {
    Matrix m(4, 4);

    for (int i = 0; i < 1000; ++i) {
        m.add_row();
        m[i][0] = true;
    }

    std::cout << "Done\n";
}