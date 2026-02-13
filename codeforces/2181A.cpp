#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n, m;
    if (!(std::cin >> n >> m)) return 0;

    std::vector<long long> counts(26, 0);
    std::vector<int> min(26, 0);
    std::vector<std::string> s(n);

    for (int i = 0; i < n; i++) {
        std::cin >> s[i];
        for (char c : s[i]) {
            counts[c - 'A'] += m;
            min[c - 'A']++;
        }
    }

    for (int i = 0; i < n; i++) {
        std::vector<int> current_street_counts(26, 0);
        for (char c : s[i]) {
            current_street_counts[c - 'A']++;
        }

        long long ans = -2;

        for (int j = 0; j < 26; j++) {
            long long supply = counts[j] - ((long long)current_street_counts[j] * (m + 1));

            if (supply < 0) {
                ans = -1;
                break;
            }

            long long needed_per_set = min[j] - current_street_counts[j];

            if (needed_per_set == 0) continue;

            long long possible_sets = supply / needed_per_set;

            if (ans == -2) {
                ans = possible_sets;
            } else {
                ans = std::min(ans, possible_sets);
            }
        }

        if (ans == -2) {

             ans = 0;
        }

        std::cout << ans << ' ';
    }
    std::cout << "\n";

    return 0;
}