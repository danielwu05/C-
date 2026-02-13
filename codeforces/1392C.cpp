#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--){
        int n;
        long long ans = 0;
        std::cin >> n;
        std::vector<int> v(n);
        for (int i = 0; i < n; i++) {
            std::cin >> v[i];
            if (v[i] < v[i-1] && i > 0) {
                ans += v[i-1]-v[i];
            }
        }
        std::cout << ans << '\n';

    }


}