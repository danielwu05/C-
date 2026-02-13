#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n,k;
        std::cin >> n >> k;
        if (k==n*n-1) {
            std::cout<<"NO\n";
        }
        else {
            std::cout<<"YES\n";
            for (int i=0;i<n;i++) {
                int save_i=0;
                for (int j=0;j<n;j++) {
                    if (k>0) {
                        std::cout<<"U";
                        k--;
                        save_i=i;
                    }
                    else {
                        if (i==save_i && i < n-1) {
                            std::cout<<"D";
                        }
                        else if (i>0 && j!=n-1) {
                            std::cout<<"R";
                        }
                        else {
                            std::cout<<"L";
                        }
                    }
                }
                std::cout<<"\n";
            }
        }
    }
}