#include <algorithm>
#include <iostream>
#include <vector>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n; std::cin >> n;
        std::vector<int> v(n);
        int count_even = 0, count_odd = 0;
        bool isValid = false;
        for (int i = 0; i < n; i++) {
            std::cin >> v[i];
            if (v[i] % 2 == 0) {
                count_even++;
            }
            else {
                count_odd++;
            }
        }
        if (count_even%2 == 0) {
            std::cout << "YES\n";
        }
        else {
            std::sort(v.begin(), v.end());
            for (int i = 1; i < n; i++) {
                if (std::abs(v[i - 1] - v[i])==1) {
                    isValid = true;
                    break;
                }
            }
            if (isValid) {
                std::cout << "YES\n";
            }
            else {
                std::cout << "NO\n";
            }
        }
    }
}