#include <bits/stdc++.h>

long long solve_char (const std::vector<int>&positions) {
    if (positions.empty()) return 0;

    int k = positions.size();
    int median = k / 2;
    long long median_value = positions[median];

    long long total_swaps = 0;
    for (int i = 0; i < k; i++) {
        long long target_pos = median_value + (i - median);
        total_swaps += std::abs(positions[i] - target_pos);
    }
    return total_swaps;
}

void solve () {
    int n;
    std::cin >> n;
    std::string input;
    std::cin >> input;
    std::vector<int> a,b;
    for (int i = 0; i < n; i++) {
        if (input[i] == 'a') a.push_back(i);
        else b.push_back(i);
    }
    long long cost_a = solve_char(a);
    long long cost_b = solve_char(b);
    std::cout << std::min(cost_a, cost_b) << "\n";
}



int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;


}
