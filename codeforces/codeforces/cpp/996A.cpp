#include <algorithm>
#include <iostream>
#include <vector>

void solve() {
  int n;
  std::cin >> n;
  std::vector<int> vec(n);
  std::vector<std::vector<int>> d(n + 1, std::vector<int>(3, 0));
  for (int i = 0; i < n; i++) {
    std::cin >> vec[i];
  }

  for (int i = 1; i <= n; i++) {
    d[i][0] = std::max({d[i - 1][0], d[i - 1][1], d[i - 1][2]});
    if (vec[i - 1] == 1 || vec[i - 1] == 3)
      d[i][1] = std::max(d[i - 1][0] + 1, d[i - 1][2] + 1);
    if (vec[i - 1] == 2 || vec[i - 1] == 3)
      d[i][2] = std::max(d[i - 1][0] + 1, d[i - 1][1] + 1);
  }
  int max_val = std::max({d[n][0], d[n][1], d[n][2]});
  std::cout << n - max_val;
}

int main() {

  solve();
  return 0;
}
