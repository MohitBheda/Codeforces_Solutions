#include <bits/stdc++.h>

using ll = long long;
const ll M = 2000000007ll;

bool check(ll height,std::vector<ll>& arr,ll x){
    ll n = arr.size();
    ll sum{};
    for(int i{0};i<n;++i){
        if(arr[i] >= height) continue;
        sum += height-arr[i];
    }
    return (sum <= x);
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,x; std::cin >> n >> x;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        ll low = 1ll, high = M;
        ll ans = 1ll;
        while(low <= high){
            ll mid = low + (high-low)/2;
            if(check(mid,arr,x)){
                ans = mid;
                low = mid+1;
            }else high = mid-1;
        }
        std::cout << ans << '\n';
    }
}