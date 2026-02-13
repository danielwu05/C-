#include <iostream>
#include <algorithm>
#include <vector>


int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n; std::cin>>n;
    std::vector<int> v(n);
    std::vector<int> a;
    std::vector<int> b;

    for (int i = 0; i < n; i++) std::cin >> v[i];

    std::sort(v.begin(), v.end());

    bool isPossible = true;

    for (int i = 0; i < n; i++) {
        if (i > 1 && v[i] == v[i-2]) {
            isPossible = false;
        } else if (i > 0 && v[i] == v[i-1]) {
            a.push_back(v[i]);
        } else {
            b.push_back(v[i]);
        }
    }
    std::reverse(b.begin(), b.end());


    if (isPossible) {
        std::cout << "YES" << '\n';
        std::cout << '\n' << a.size() << '\n';
        for (int i : a) {
            std::cout << i << ' ';
        }
        std::cout << '\n' << b.size() << '\n';
        for (int i : b) {
            std::cout << i << ' ';
        }
    }
    else {
        std::cout << "NO" << '\n';
    }
}
