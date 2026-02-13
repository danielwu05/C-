#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        int P[n+1];
        int l, r;
        std::cin >> l >> r;
        for (int i=0; i<=n; i++) {
            P[i] = i + 1;
        }
        P[r] = P[l-1];
        for (int i = 1; i <= n; i++) {
            std::cout  << (P[i - 1] ^ P[i]) << " ";
        }
        std::cout << std::endl;
    }
}
