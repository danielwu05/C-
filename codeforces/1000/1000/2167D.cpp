#include <iostream>
#include <algorithm>
#include <numeric>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        long long a, ans=2, global = 9999999;
        std::cin >> n;
        for (int i = 0; i < n; i++) {
            ans = 2;
            std::cin >> a;
            while (std::gcd(a,ans)!=1) {
                ans++;
            }
            global = std::min(global, ans);
        }
        std::cout << global << std::endl;
    }
}