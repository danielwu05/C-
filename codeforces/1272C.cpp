#include <iostream>
#include <string>
#include <algorithm>
#include <set>


int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n, k;
    std::cin >> n >> k;
    std::string input;
    std::cin >> input;
    std::set<char> functioning_keys;
    for (int i = 0; i < k; i++) {
        char c;
        std::cin >> c;
        functioning_keys.insert(c);
    }
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        int j = i;
        while (j < n && functioning_keys.count(input[j])) j++;
        int d = (j - i);
        ans += d * 1ll * (d+1)/2;
        i = j;

    }
    std::cout << ans << '\n';

}
