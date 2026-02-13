#include <string>
#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::string s;
        int compare = 0, balance = 0;
        std::cin >> s;
        for (int i = 0; i < n-1; i++) {
            if (s[i] == '(') {
                balance++;
            }
            else {
                balance--;
                if (balance < 0) {
                    compare++;
                    balance = 0;
                }
            }
        }
        std::cout << compare << "\n";
    }

}

