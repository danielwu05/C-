#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n;
    std::cin >> n;
    int count = 0;
    while (n--) {
        int agree = 0, input;
        for (int i = 0; i < 3; i++) {
            std::cin >> input;
            if (input == 1) {
                agree++;
            }
        }
        if (agree > 1) {
            count++;
        }
    }
    std::cout << count;
}