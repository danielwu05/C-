#include <iostream>
#include <string>
#include <cmath>

long long powerOf3(int exp) {
    long long result = 1;
    while (exp > 0) {
        result *= 3;
        exp--;
    }
    return result;
}

long long toBase3(long long n) {
    long long result = 0, x = 0;
    while (n > 0) {
        int remainder = static_cast<int>(n) % 3;
        result += (long long)remainder*(powerOf3(x+1)+x*powerOf3(x - 1));
        x++;
        n /= 3;
    }
    return result;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--){
        long long n;
        std::cin >> n;
        std::cout << toBase3(n) << "\n";
    }
}