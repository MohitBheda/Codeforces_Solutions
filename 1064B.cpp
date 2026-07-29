#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll a; std::cin >> a;
        ll count = __builtin_popcountll(a);
        std::cout << (1ll << count) << '\n';
    } 
    return 0;
}