#include <algorithm>
#include <algorithm>
#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        int min_diff = n;

        if (n <= 3) {
            std::cout << n << "\n";
        }
        else {
            int count2 = 0, count3 = 0, sub = n;
            for (count3 = 0; count3*3 <= n; count3++) {
                int remaining = n - (count3*3);
                if (remaining % 2 == 0) {
                    count2 = remaining / 2;
                    int target = n/2;
                    int best_a = target/3;

                    for (int a = std::max(0,best_a-2); a <= std::min(count3,best_a + 2); a++) {
                        int space_left = target-(a*3);
                        int b = space_left/2;
                        if (b<0) b = 0;
                        if (b>count2) b = count2;
                        int sumA = a*3 + b*2;
                        int diff = std::abs((n-sumA)-sumA);
                        min_diff = std::min(min_diff, diff);
                    }

                }
            }
            std::cout << min_diff << "\n";
        }
    }
}