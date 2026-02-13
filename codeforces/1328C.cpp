#include <iostream>
#include <string>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--){
        int n;
        std::cin >> n;
        std::string s;
        std::string a(n,'0');
        std::string b(n,'0');
        std::cin >> s;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                a[i] = '1';
                b[i] = '0';
                for (int j = i + 1; j < n; j++) {
                    b[j] = s[j];
                }
                break;
            }
            else {
                a[i] = b[i] ='0' + (s[i]- '0')/2 ;
            }
        }
        std::cout << a << '\n';
        std::cout << b << '\n';
    }
}