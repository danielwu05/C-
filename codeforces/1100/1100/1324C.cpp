#include <algorithm>
#include <iostream>
#include <string>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        std::string input;
        std::cin >> input;
        int streak_L = 1, max_count = 0, count_R = 0;

        for (int i = 0; i < input.length(); i++) {
            if (input[i] == 'R') {
                count_R++;
            }
            if (i > 0 && input[i] == 'L' && input[i-1] == 'L') {
                streak_L++;
            }
            else {
                max_count = std::max(max_count, streak_L);
                streak_L = 1;
            }
        }
        max_count = std::max(max_count, streak_L);

        if (count_R == input.length()) {
            std::cout << "1\n";
        }
        else {
            std::cout << (max_count + 1) << "\n";
        }
    }
}