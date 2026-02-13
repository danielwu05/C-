#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--){
        int n, k;
        std::cin >> n >> k;
        std::cout << (k + (k - 1) / (n - 1)) << '\n';

    }
}