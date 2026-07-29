#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,k; std::cin >> n >> k;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        std::vector<ll> prefix_sums(n+1);
        for(ll i{1};i<=n;++i) prefix_sums[i] = prefix_sums[i-1] + arr[i-1];
        ll max{};
        for(int m{0};m<=k;++m){
            ll left = 2*m;
            ll right = k-m;
            ll curr = prefix_sums[n-right] - prefix_sums[left];
            max = std::max(max,curr);
        }
        std::cout << max << '\n';
    }
    return 0;
}