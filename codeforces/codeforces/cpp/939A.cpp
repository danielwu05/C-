#include <iostream>
#include <vector>

bool solve() {
  int n;
  std::cin >> n;
  std::vector<int> vec(n + 1);
  for (int i = 1; i <= n; i++) {
    std::cin >> vec[i];
  }

  for (int i = 1; i <= n; i++) {
    if (vec[vec[vec[i]]] == i) {
      return true;
    }
  }
  return false;
}

int main() {

  if (solve())
    std::cout << "YES";
  else
    std::cout << "NO";

  return 0;
}
