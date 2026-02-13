//
// Created by user on 21/12/2025.
//
#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin>>t;
    while (t--) {
        int n;
        std::cin>>n;
        int h,count[51]={0},max_freq=0;
        for (int i = 0; i < n; i++) {
            std::cin>>h;
            count[h]++;
            if (count[h] > max_freq) {
                max_freq = count[h];
            }

        }
        std::cout<<(n - max_freq)<<std::endl;
    }
}