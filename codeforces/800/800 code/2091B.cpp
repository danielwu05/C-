#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;

        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        int teams_count = 0;
        int current_team_size = 0;

        for (int i = n - 1; i >= 0; --i) {
            current_team_size++;

            if ((long long)current_team_size * a[i] >= x) {
                teams_count++;
                current_team_size = 0;
            }
        }

        cout << teams_count << endl;
    }

    return 0;
}