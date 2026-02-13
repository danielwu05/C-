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
        std::vector<int> a(n);
        std::vector<int> b(n);
        int bigger = 0, equal = 0, deficit = 0, available = 999999999;

        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            std::cin >> b[i];
            if (b[i] > a[i]) {
                bigger++;
                deficit = std::max(deficit, b[i]-a[i]);
            }
            else {
                available = std::min(available, a[i]-b[i]);
            }
            if (b[i] == a[i]) equal++;
        }
        if ((bigger == 0) || (bigger == 1 && equal == 0)) {
            if (deficit <= available) {
                std::cout << "YES\n";
            }
            else {
                std::cout << "NO\n";
            }
        }
        else std::cout << "NO\n";

    }
}