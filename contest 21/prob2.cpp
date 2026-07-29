#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        if(n==1) std::cout << 1 << '\n';
        else if(n==2) std::cout << -1 << '\n';
        else{
            std::cout << 1 << ' ' << 2 << ' ' << 3 << ' ';
            ll curr = 6;
            for(ll i{4};i<=n;++i){
                std::cout << curr << ' ';
                curr *= 2;
            }
            std::cout << '\n';
        }
    }
    return 0;
}