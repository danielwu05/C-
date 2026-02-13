#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n,m, compressed;
    long long sum1 = 0, sum2 = 0;
    std::cin >> n >> m;
    std::vector<int> a(n);
    std::vector<int> b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i] >> compressed;
        sum1 += a[i];
        sum2 += compressed;
        b[i] = a[i] - compressed;
    }

    if (sum1 > m && sum2 <= m) {
        int count = 0;
        std::sort(b.begin(), b.end());
        for (int i = b.size()-1; sum1 >= m && i >= 0 ; i--) {
            if (sum1 > m){
                sum1 -= b[i];
                count ++;
            }
        }
        std::cout << count << "\n";
    }
    else if (sum1 <= m) {
        std::cout << 0 << "\n";
    }
    else{
        std::cout << -1 << "\n";
    }

}