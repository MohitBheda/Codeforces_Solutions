#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n,x,y,d; std::cin >> n >> x >> y >> d;
        ll mod1 = x%d, mod2 = y%d;
        if(mod1 == mod2){
            std::cout << std::abs(y-x)/d << '\n';
            continue;
        }
        ll mod3 = 1%d, mod4 = n%d;
        if(mod3 != mod2 && mod4 != mod2){
            std::cout << -1 << '\n';
            continue;
        }else{
            ll c1{LONG_LONG_MAX},c2{LONG_LONG_MAX};
            if(mod3 == mod2){
                c1 = std::abs(x-1+d-1)/d + std::abs(y-1)/d;
            }
            if(mod4 == mod2){
                c2 = (n-x+d-1)/d + (n-y)/d;
            }
            std::cout << std::min(c1,c2) << '\n';
        }
    }
    return 0;
}