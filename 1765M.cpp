#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        int ans = 1;
        for(int i{2};i*i<=n;++i){
            if(n%i == 0){
                ans = n/i;
                break;
            }
        }
        std::cout << ans << ' ' << n-ans << '\n';
    }
    return 0;
}