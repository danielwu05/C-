#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int c, m, x, ans = 0;
        std::cin >> c >> m >> x;
        int d = std::abs(c-m);
        x += d;
        if (c > m) {
            c -= d;
        }
        else {
            m -= d;
        }
        ans = std::min(c, m);
        ans = std::min(x, ans);
        c -= ans;
        m -= ans;
        x -= ans;
        ans += (c + m) /3;
        std::cout << ans << "\n";
    }
}