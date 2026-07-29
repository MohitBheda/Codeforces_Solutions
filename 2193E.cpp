#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    std::vector<int> dp(1e6,1e9);
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n+1,0);
        for(int i{1};i<=n;++i) std::cin >> arr[i];
        for(int i{1};i<=n;++i) dp[i] = 1e9;
        for(int i{1};i<=n;++i) dp[arr[i]] = 1;

        for(int i = 1; i <= n; i++) {
            for(int j = i; j <= n; j += i) {
                dp[j] = std::min(dp[j], dp[i] + dp[j / i]);
            }
        }

        for(int i{1};i<=n;++i){
            if(dp[i] == 1e9) dp[i] = -1;
            std::cout << dp[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}