#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n,q; std::cin >> n >> q;
        std::vector<ll> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<ll> prefix_sums(n+1);
        for(int i{1};i<=n;++i){
            prefix_sums[i] = prefix_sums[i-1] + arr[i-1];
        }
        for(int i{0};i<q;++i){
            ll l,r,k; std::cin >> l >> r >> k;
            ll temp = l-r+1;
            ll sum = k * temp;
            ll chunk = prefix_sums[r] - prefix_sums[l-1];
            if(prefix_sums[n]&1){
                if((sum&1) == (chunk&1)) std::cout << "YES\n";
                else std::cout << "NO\n";
            }else{
                if((sum&1) == (chunk&1)) std::cout << "NO\n";
                else std::cout << "YES\n";
            }
        }
    }
    return 0;
}