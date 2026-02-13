#include <iostream>
int solve() {
    long long n,a,b;
    std::cin>>a>>b>>n;
    if (n > 0 && a / n >= b) {
        return 1;
    }
    if (a > b && n >= a/b) {
        return 2;
    }
    return 1;
}
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin>>t;
    while (t--) {
        int ans = solve();
        std::cout << ans << std::endl;
    }
}