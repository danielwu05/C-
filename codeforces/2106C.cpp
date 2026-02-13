#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n,k;
        bool isEmpty = true;
        int fixed_sum = -1;
        bool possible = true;

        std::cin >> n >> k;
        int max_a=-1,min_a=k+1;

        std::vector<int> a(n);
        std::vector<int> b(n);
        std::vector<int> save_index;
        std::vector<int> sum;

        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
            max_a = std::max(max_a, a[i]);
            min_a = std::min(min_a, a[i]);
        }
        for (int i = 0; i < n; i++) {
            int b_val;
            std::cin >> b_val;

            if (b_val != -1) {
                isEmpty = false;
                int current_sum = a[i] + b_val;
                if (fixed_sum == -1) {
                    fixed_sum = current_sum;
                }
                else if (fixed_sum != current_sum) {
                    possible = false;
                }
            }
        }
        if (!possible) {
            std::cout << 0 << "\n";
        }
        else if (isEmpty) {
            long long ans = (long long)min_a + k - max_a + 1;
            if (ans < 0) ans = 0;
            std::cout << ans << "\n";
        }
        else {
            if (fixed_sum >= max_a && fixed_sum <= min_a + k) {
                std::cout << 1 << "\n";
            } else {
                std::cout << 0 << "\n";
            }
        }
    }
}
