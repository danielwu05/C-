#include <iostream>
#include <vector>
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int w,h,d,n;

    std::cin >> w >> h >> d >> n;
    std::vector <int> divisors;

    for (int i=1;i*i<=n;i++) {
        if (n % i == 0) {
            divisors.push_back(i);
            if (i*i!=n) divisors.push_back(n/i);
        }
    }
    int wc=-1,hc=-1,dc=-1,total_cuts=-1;

    for (int a:divisors) {
        if (w%a==0) {
            int remaining = n/a;
            for (int b:divisors) {
                if (remaining % b == 0 && h%b==0) {
                    int c = remaining / b;
                    if (d%c==0) {
                        int current_cuts = (a-1)+(b-1)+(c-1);
                        if (total_cuts == -1 || current_cuts < total_cuts) {
                            total_cuts = current_cuts;
                            wc = a;
                            hc = b;
                            dc = c;
                        }
                    }
                }
            }
        }
    }
    if (wc>0 || hc>0 || dc>0) {
        std::cout << (wc-1) << " " << (hc-1) << " " << (dc-1);
    }
    else {
        std::cout << -1;
    }

}