#include <iostream>
#include <algorithm>
#include <numeric>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int a[200001], b[200001], n, save_index=0,count_a=0,count_b=0;
        std::cin >> n;
        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            std::cin >> b[i];
            if (a[i] == 1) {
                count_a++;
            }
            if (b[i] == 1) {
                count_b++;
            }
            if (a[i] != b[i]) {
                save_index = i;
            }
        }
            if (count_a %2 == count_b %2) {
                std::cout << "Tie" << "\n";
            }
            else if (save_index % 2 == 0) {
                std::cout << "Ajisai" << "\n";
            }
            else if (save_index % 2 != 0){
                std::cout << "Mai" << "\n";
            }
    }
}