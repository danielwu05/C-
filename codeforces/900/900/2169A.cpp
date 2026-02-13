#include <iostream>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin>>t;
    while (t--) {
        int n,a,bigger=0,smaller=0,v;
        std::cin>>n>>a;
        for (int i=0;i<n;i++) {
            std::cin>>v;
            if (v>a) {
                bigger++;
            }
            else if (v<a) {
                smaller++;
            }

        }
        if (bigger>smaller) {
            std::cout<<(a+1)<<std::endl;
        }
        else if (smaller>bigger) {
            std::cout<<(a-1)<<std::endl;
        }
        else {
            std::cout<<(a-1)<<std::endl;
        }
    }
}