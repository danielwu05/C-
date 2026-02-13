#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

bool isPalindrome(std::string str) {
    for (int i=0; i<str.size()/2; i++) {
        if (str[i] != str[str.size()-1-i]) return false;
    }
    return true;
}

bool isOrdered(std::string str) {
    for (int i=0; i+1<str.size(); i++) {
        if (str[i] > str[i+1]) {
            return false;
        }
    }
    return true;
}
void solve() {
        int n;
        std::cin >> n;
        std::string s;
        std::cin >> s;
        for (int mask=0; mask<(1<<n); mask++) {
            std::string removed_chars = "";
            std::string keep = "";
            std::vector <int> removed;
            for (int i=0; i<n; i++) {
                if ((mask>>i) & 1) {
                    removed_chars += s[i];
                    removed.push_back(i+1);
                }
                else {
                    keep += s[i];
                }
            }
            if (isOrdered(removed_chars) && isPalindrome(keep)) {
                std::cout << removed.size() << "\n";
                for (int i=0; i<removed.size(); i++) std::cout << removed[i] << " ";
                std::cout << "\n";
                return;
            }
        }
}
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
}