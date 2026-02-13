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
        int group2 = 1, group1 = 1, max_freq = 0;
        std::vector<int> v(n);

        for (int i = 0; i < n; i++) {
            std::cin >> v[i];
        }
        std::sort(v.begin(), v.end());
        for (int i = 1; i < n; i++) {
            if (v[i] == v[i-1]) {
                group2++;
            }
            else {
                max_freq = std::max(max_freq, group2);
                group2 = 1;
                group1++;
            }
        }
        max_freq = std::max(max_freq, group2);
        if (max_freq > group1) {
            std::cout << group1 << "\n";
        }
        else if (max_freq < group1) {
            std::cout << max_freq << "\n";
        }
        else {
            std::cout << (max_freq-1) << "\n";
        }


    }
}