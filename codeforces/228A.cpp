#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n; std::cin >> n;
    int output = 0;
    if (n%2 == 0){
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                output = i+2;
            }
            else if (i % 2 == 1) {
                output--;
            }
            std::cout << output << " ";
        }
    }
    else {
        std::cout << -1 << "\n";
    }
}