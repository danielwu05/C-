#include <iostream>
#include <string>


int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, ans=0, balance = 0, open = 0, close = 0;
    std::cin >> n;
    std::string input;
    std::cin >> input;
    for (int i = 0; i < n; i++) {
        if (input[i] == '(') {
            balance++;
            open++;
        }else {
            balance--;
            close++;
            if (balance < 0) {
                ans++;
                balance = 0;
            }
        }
    }
    if ((ans == 1 || ans == 0) && open == close) {
        std::cout <<  "Yes\n";
    }else {
        std::cout << "No\n";
    }
}
