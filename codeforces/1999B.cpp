#include <iostream>

int playRound(int x, int y) {
    if (x > y) return 1;
    if (x < y) return -1;
    if (x == y) return 0;
    return 0;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int a[2], b[2];
        std::cin >> a[0];
        std::cin >> a[1];
        std::cin >> b[0];
        std::cin >> b[1];

        int ans = 0;

        if (playRound(a[0], b[0]) + playRound(a[1], b[1]) >0) {
            ans += 2;
        }
        if (playRound(a[1], b[0]) + playRound(a[0], b[1]) >0) {
            ans += 2;
        }
        std::cout << ans << "\n";
    }
}