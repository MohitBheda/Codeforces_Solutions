#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,x,y; std::cin >> n >> x >> y;
        ll lcm = std::lcm(x,y);
        ll temp1 = (n/x) - (n/lcm);
        ll temp2 = (n/y) - (n/lcm);
        ll sum1 = (n * (n+1))/2 - ((n-temp1)*(n-temp1+1))/2;
        ll sum2 = (temp2 * (temp2+1))/2;
        ll ans = sum1-sum2;
        std::cout << ans << '\n';
    }
    return 0;
}