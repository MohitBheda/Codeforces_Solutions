#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,k; std::cin >> n >> k;
        ll ans{},curr{1};
        while(n>=curr){
            ll temp = n/curr;
            ll myTemp = std::min(k,temp);
            ans += myTemp;
            n -= myTemp * curr;
            curr *=2;
        }
        std::cout << ans << '\n';
    }
    return 0;
}