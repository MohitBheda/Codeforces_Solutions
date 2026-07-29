#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int ans = 0;
        for(int i{0};i<n;++i){
            int temp = std::abs(arr[i]-(i+1));
            ans = std::gcd(ans,temp);
        }
        std::cout << ans << '\n';
    }
    return 0;
}