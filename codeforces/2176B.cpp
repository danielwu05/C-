#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        int n,zeroes=0,ones=0,opp=0,ans=1,zero_streak=0;
        char c;
        std::cin >> n;
        std::vector<int> s(n);
        std::vector<int> shifts(n-1);
        for (int i = 0; i < n; i++) {
            std::cin >> c;
            s[i] = (int)(c-'0');
            if (s[i]==0) {
                zeroes++;
                zero_streak = std::max(zeroes,zero_streak);
            }
            else {
                zeroes = 0;
            }
        }
        zero_streak = std::max(zeroes,zero_streak);

        if (s[0] == 0 && s[n-1] == s[0]) {
            int leading_zero = 0, last_zero=0;
            int i = 0,j=0;
            while (s[i] == 0 || s[n-j-1] == 0) {
                if (s[i] == 0){
                    i++;
                    leading_zero++;
                }
                if (s[n-j-1] == 0){
                    j++;
                    last_zero++;
                }
            }
            zero_streak = std::max(zero_streak,last_zero+leading_zero);
        }
        std::cout<<zero_streak<<"\n";
    }
}