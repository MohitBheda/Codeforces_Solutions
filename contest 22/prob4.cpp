#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,m; std::cin >> n >> m;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        std::vector<ll> arr2(m);
        for(ll i{0};i<m;++i) std::cin >> arr2[i];
        std::sort(arr2.begin(),arr2.end());
        std::vector<ll> block_sums(m);
        int idx{};
        for(int i{0};i<m;++i){
            ll sum{};
            while(idx < arr2[i]){
                sum += arr[idx++];
            }
            block_sums[i] = sum;
        }
        ll ans{};
        while(idx < n){
            ans += arr[idx++];
        }
        for(ll sum:block_sums){
            ans += std::abs(sum);
        }
        std::cout << ans << '\n';
    }
    return 0;
}