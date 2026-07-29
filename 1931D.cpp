#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,x,y; std::cin >> n >> x >> y;
        ll ans{};
        std::map<std::pair<int,int>,int> m;
        for(ll i{0};i<n;++i){
            ll temp; std::cin >> temp;
            ll modX = temp%x;
            ll modY = temp%y;
            ll awsmX = (x-modX)%x;
            ll awsmY = modY;
            ans += m[{awsmX,awsmY}];
            ++m[{modX,modY}];
        }
        std::cout << ans << '\n';
    }
    return 0;
}