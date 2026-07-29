#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,k,q; std::cin >> n >> k >> q;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        ll left{},count{};
        for(ll right{0};right<n;++right){
            if(arr[right] > q){
                left = right+1;
                continue;
            }
            ll len = right-left+1;
            if(len >= k){
                count += len-k+1;
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}