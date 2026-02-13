#include <iostream>
#include <cmath>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin>>t;
    while (t--) {
        int n; std::cin >> n;
        long long ans = 0, count = 0;
        for (int i = 1; i <= n; i+=2) {
            ans += count*(std::pow(i,2)-std::pow(i-2,2));
            count++;
        }
        std::cout << ans << '\n';
    }

}