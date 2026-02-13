#include <iostream>
#include <string>
#include <algorithm>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        std::string input;
        std::string result;
        std::cin >> input;
        int lower = 0, upper = 0;
        for (int i = input.size() - 1; i >= 0; i--) {
            char c = input[i];
            if (c == 'b') {
                lower++;
            }
            else if (c == 'B') {
                upper++;
            }
            else if (c >= 'a' && c <= 'z') {
                if (lower > 0) {
                    lower--;
                }
                else {
                    result+=c;
                }
            }
            else if (c >= 'A' && c <= 'Z') {
                if (upper > 0) {
                    upper--;
                }
                else {
                    result+=c;
                }
            }
        }
            std::reverse(result.begin(), result.end());
            std::cout << result << "\n";
    }
}