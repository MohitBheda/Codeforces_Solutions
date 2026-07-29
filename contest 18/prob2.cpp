#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        ll sum{};
        for(ll i{1};i<=n;++i){
            ll temp = n/i;
            sum += temp*temp;
        }
        std::cout << sum << '\n';
    }
    return 0;
}