#include <iostream>
#include <vector>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int m,ans=0;
        std::cin >> m;
        std::vector<int> b(m);
        std::vector<int> max(m,0);
        for (int i=0; i<m; i++) {
            std::cin >> b[i];
            if (i>0) {
                max[i] = std::max(b[i-1],b[i]);
                max[i] = std::max(max[i-1],max[i]);
            }
        }
        for (int i=0; i<m; i+=2) {
            int target = 2000000000;
            if (i>0) {
                target = std::min(target,max[i-1]);
            }
            if (i<m-1) {
                target = std::min(target,max[i+1]);
            }
            if (b[i]>=target) {
                ans+=b[i]-target+1;
            }
        }
        std::cout << ans << "\n";
    }
}