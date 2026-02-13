#include <string>
#include <algorithm>
#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::string input;
    std::cin >> input;
    int count = 0;
    sort(input.begin(), input.end());
    for (int i = 0; i < input.size(); i++) {
        if (i>0 && input[i] != input[i-1]) {
             count++;
        }
    }
    std::cout << (count%2 ? "CHAT WITH HER!" : "IGNORE HIM!");
}