#include <bits/stdc++.h>

using ll = long long;
const ll M = 998244353ll;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n,m,r,c; std::cin >> n >> m >> r >> c;
        ll total = (n*m);
        ll sub = (n-r+1) * (m-c+1);
        ll exp = total - sub;
        ll ans = 1;
        ll a = 2;
        while(exp>0){
            if(exp&1) ans = ans * a %M;
            a = a * a % M;
            exp >>=1;
        }
        std::cout << ans << '\n';
    }
    return 0;
}