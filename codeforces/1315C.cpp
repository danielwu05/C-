#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        bool isPossible = true;
        std::vector<bool> a(2*n+1, false);
        std::vector<int> b(n);
        for (int i = 0; i < n; i++) {
            std::cin >> b[i];
            a[b[i]] = true;

        }
        std::vector<int> result;

        for(int i = 0; i < n; i++) {
            int partner = -1;
            for (int val = b[i]+1; val <= 2*n; val++) {
                if (!a[val]) {
                    partner = val;
                    a[val] = true;
                    break;
                }
            }
            if (partner == -1) {
                isPossible = false;
                break;
            }
            result.push_back(b[i]);
            result.push_back(partner);

        }
        if (isPossible) {
            for (int x: result) {
                std::cout << x << "\n";
            }
            std::cout << "\n";
        }
        else {
            std::cout << "-1\n";
        }


    }
}