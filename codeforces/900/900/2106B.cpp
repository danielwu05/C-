#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n,x, number = 0;;
        std::cin >> n >> x;

        for (int i = 0; i < n; i++) {
            if (i == n-1 && x < n) {
                std::cout << x << " ";
                continue;
            }
            if (i == x && x < n) {
                std::cout << (n-1) << " ";
            }
            else {
                std::cout << i << " ";
            }




        }
        std::cout << '\n';





    }
}
