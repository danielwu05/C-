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
        std::vector<int> x(n);
        std::vector<int> dist(n-1);
        if (n>1) {
            int ans=1;
            for (int i = 0 ; i < n ; i++) {
                std::cin >> x[i];
                if (i>0) {
                    dist[i-1] = abs(x[i]-x[i-1]);
                }
            }
            for (int i =1 ; i < n-1 ; i++) {
                if (dist[i-1]<=dist[i]) {
                    ans++;
                }
            }
            std::cout << ans << "\n";
        }
        else {
            std::cin >> x[0];
            std::cout << 0 << "\n";
        }

    }
}