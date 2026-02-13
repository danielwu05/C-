#include <algorithm>
#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n,m;
    long long sum=0;
    bool possible = true;
    std::cin >> n >> m;

    int matrix[501][501];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cin >> matrix[i][j];
        }
    }

    for (int i = n - 2; i >= 1; i--) {
        for (int j = m - 2; j >= 1; j--) {
            if (matrix[i][j] == 0) {
                matrix[i][j] = std::min(matrix[i + 1][j], matrix[i][j + 1]) - 1;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (j > 0 && matrix[i][j] <= matrix[i][j - 1]) possible = false;
            if (i > 0 && matrix[i][j] <= matrix[i - 1][j]) possible = false;
            sum += matrix[i][j];
        }
    }
    if (possible){
        std::cout << sum << "\n";
    }
    else {
        std::cout << "-1\n";
    }
}