#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--){
        int n;
        std::cin >> n;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        int pos = n-1;
        while (pos > 0 && a[pos-1] >= a[pos]) {
            pos--;
        }
        while (pos > 0 && a[pos-1] <= a[pos]) {
            pos--;
        }
        std::cout << pos << '\n';

    }
}