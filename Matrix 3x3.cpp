#include <iostream>
#include <cmath>

using namespace std;

// Function to calculate the inverse of a 3x3 matrix
void inverseMatrix(double A[3][3], double invA[3][3]) {
    double det = A[0][0] * (A[1][1] * A[2][2] - A[1][2] * A[2][1]) -
                 A[0][1] * (A[1][0] * A[2][2] - A[1][2] * A[2][0]) +
                 A[0][2] * (A[1][0] * A[2][1] - A[1][1] * A[2][0]);

    if (det == 0) {
        cout << "Matrix A is not invertible." << endl;
        return;
    }

    double invDet = 1 / det;

    invA[0][0] = (A[1][1] * A[2][2] - A[1][2] * A[2][1]) * invDet;
    invA[0][1] = (A[0][2] * A[2][1] - A[0][1] * A[2][2]) * invDet;
    invA[0][2] = (A[0][1] * A[1][2] - A[0][2] * A[1][1]) * invDet;
    invA[1][0] = (A[1][2] * A[2][0] - A[1][0] * A[2][2]) * invDet;
    invA[1][1] = (A[0][0] * A[2][2] - A[0][2] * A[2][0]) * invDet;
    invA[1][2] = (A[0][2] * A[1][0] - A[0][0] * A[1][2]) * invDet;
    invA[2][0] = (A[1][0] * A[2][1] - A[1][1] * A[2][0]) * invDet;
    invA[2][1] = (A[0][1] * A[2][0] - A[0][0] * A[2][1]) * invDet;
    invA[2][2] = (A[0][0] * A[1][1] - A[0][1] * A[1][0]) * invDet;
}

int main() {
    double A[3][3] = {{1, 2, 3},
                      {4, 5, 6},
                      {7, 8, 9}};

    double B[1][3] = {{10, 11, 12}};

    double invA[3][3];

    inverseMatrix(A, invA);

    double result[1][3] = {0};

    for (int i = 0; i < 1; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                result[i][j] += B[i][k] * invA[k][j];
            }
        }
    }

    cout << "Result: ";
    for (int i = 0; i < 1; i++) {
        for (int j = 0; j < 3; j++) {
            cout << result[i][j] << " ";
        }
    }
    cout << endl;

    return 0;
}

