#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        std::vector<ll> prefix_sums(n+1);
        for(ll i{1};i<=n;++i) prefix_sums[i] = prefix_sums[i-1] + arr[i-1];
        bool awsm{true};
        for(ll i{1};i<=n;++i){
            ll temp = (i*(i+1))/2;
            if(prefix_sums[i] < temp){
                awsm = false;
                break;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}