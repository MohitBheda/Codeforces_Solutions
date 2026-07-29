#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n; std::cin >> n;
    std::string a,b; std::cin >> a >> b;
    ll c00{},c01{},c10{},c11{};
    for(ll i{0};i<n;++i){
        if(a[i] == '0' && b[i] == '0') ++c00;
        if(a[i] == '0' && b[i] == '1') ++c01;
        if(a[i] == '1' && b[i] == '0') ++c10;
        if(a[i] == '1' && b[i] == '1') ++c11;
    }
    ll c0 = c00 + c01;
    ll c1 = c10 + c11;
    ll total = c0 * c1;
    ll redundant = c01 * c11;
    ll ans = total - redundant;
    std::cout << ans << '\n';
    return 0;
}