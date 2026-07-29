#include <bits/stdc++.h>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);   
    int t; std::cin >> t;
    while (t--) {
        int n, k;std::cin >> n >> k;
        std::string s; std::cin >> s;
        std::vector<int> count(k, 0);
        bool awsm{true};   
        for (int i{0}; i < n; ++i) {
            if (s[i] == '1') {
                count[i % k]++;
            }
        }
        for (int i{0}; i < k; ++i) {
            if (count[i]&1) {
                awsm = false;
                break;
            }
        }
        if(awsm)std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    
    return 0;
}