#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int s,k,m;
        std::cin >> s >> k >> m;
        int time_remaining = m % k;
        if (k >= s) {
            if (time_remaining < s) {
                std::cout << (s - time_remaining) << "\n";
            }
            else {
                std::cout << 0 << "\n";
            }
        }
        else {
            int flipped = m/k;
            if (flipped%2==1) {
                std::cout << (k - time_remaining) << "\n";
            }
            else {
                std::cout << (s - time_remaining) << "\n";
            }
        }
    }
}