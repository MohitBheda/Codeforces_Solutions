#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        std::vector<ll> prefix_sum(n+1,0);
        for(ll i{1};i<=n;++i) prefix_sum[i] = prefix_sum[i-1] + arr[i-1];
        ll ans{0};
        for(ll k{1};k<=n;++k){
            if(n%k) continue;
            ll max{LLONG_MIN},min{LLONG_MAX};
            for(ll i{k};i<=n;i+=k){
                ll temp = prefix_sum[i] - prefix_sum[i-k];
                max = std::max(max,temp);
                min = std::min(min,temp);
            }
            ans = std::max(ans,max-min);
        }
        std::cout << ans << '\n';
    }
}