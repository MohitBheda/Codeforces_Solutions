#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        ll i{1};
        while(n % i == 0) ++i;
        std::cout << i-1 << '\n';
    }
    return 0;
}