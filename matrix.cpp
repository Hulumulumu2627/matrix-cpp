#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> multiplyMatrices(const vector<vector<int>>& A,
    const vector<vector<int>>& B) {
    int m = A.size();        
    int n = A[0].size(); 
    int k = B[0].size(); 

       
    if (n != B.size()) {
        throw invalid_argument("Несовместимые размеры матриц для умножения");
    }

        
    vector<vector<int>> C(m, vector<int>(k, 0));


    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < k; ++j) {
            for (int r = 0; r < n; ++r) {
                C[i][j] += A[i][r] * B[r][j];
            }
        }
    }

    return C;
}

void printMatrix(const vector<vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int val : row) {
            cout << val << "\t";
        }
        cout << endl;
    }
}

int main() {
    vector<vector<int>> A = { {1, 2, 3},
                             {4, 5, 6} };

    vector<vector<int>> B = { {7, 8},
                             {9, 10},
                             {11, 12} };

    try {
        vector<vector<int>> C = multiplyMatrices(A, B);

        cout << "Матрица A:" << endl;
        printMatrix(A);

        cout << "\nМатрица B:" << endl;
        printMatrix(B);

        cout << "\nРезультат умножения A x B:" << endl;
        printMatrix(C);
    }
    catch (const invalid_argument& e) {
        cerr << "Ошибка: " << e.what() << endl;
    }

    return 0;
}