#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--){
        int n, max_repeats = -1;
        std::cin >> n;
        std::vector<int> w(n+1);
        for (int i = 0; i < n; i++) {
            int input;
            std::cin >> input;
            ++w[input];
        }
        int ans = 0;
        for (int s = 0; s <= 2*n; ++s) {
            int cur = 0;
            for (int i = 1; i < (s+1)/2; ++i) {
                if (s - i > n) continue;
                cur += std::min(w[i], w[s-i]);
            }
            if (s%2 ==0) cur += w[s/2] / 2;
            ans = std::max(ans, cur);
        }
        std::cout << ans << "\n";
    }


}