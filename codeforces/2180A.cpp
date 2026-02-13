#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int l,a,b;
        std::cin >> l >> a >> b;
        int current_pos = a;
        int max_prize = a;
        for (int i=0; i<l; i++) {
            current_pos = (current_pos+b)%l;
            max_prize = std::max(max_prize, current_pos);
            if (current_pos == a) break;
        }
        std::cout << max_prize << "\n";
    }
}