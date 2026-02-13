#include <iostream>
#include <cmath>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    long long n; std::cin>>n;

    n = std::pow(2,n+1);
    n-= 2;

    std::cout << n << std::endl;
}
