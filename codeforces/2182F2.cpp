#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n,m,input;
    std::cin >> n >> m;
    std::vector<long long> c;
    int i=0;

    for (i=0;i<n;i++) {
        std::cin >> input;
        c.push_back(input);
    }
    while (m--) {
        int mode;
        long long x;
        std::cin >> mode >> x;
        if (mode==1) {
            c.push_back(x);
        }
        else if (mode==2) {
            c.erase(std::remove(c.begin(), c.end(), x), c.end());
        }
        else {
            long long capacity=0;
            for (int j=0;c.begin()+j<c.end();j++) {
                capacity+=c[j]/(1LL<< i);
            }

        }

    }
}