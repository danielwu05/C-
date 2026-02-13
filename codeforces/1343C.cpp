#include <iostream>
#include <vector>

int sign(int x) {
    if (x >= 0) return 1;
    return -1;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t; std::cin >> t;
    while (t--){
        int n;
        std::cin >> n;
        std::vector<int> a(n);
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            int current = a[i];
            int j = i;
            while (j < n && sign(a[i]) == sign(a[j])) {
                current = std::max(current, a[j]);
                j++;
            }
            sum += current;
            i = j - 1;
        }
        std::cout << sum << '\n';


    }
}