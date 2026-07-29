#include <bits/stdc++.h>

using ll = long long;

ll check(ll w,std::vector<ll>& arr,ll c){
    ll mySum{};
    for(int i{0};i<arr.size();++i){
        ll side = arr[i] + 2*w;
        ll temp = side * side;
        if(temp > c-mySum) return false;
        mySum+=temp;
    }
    return mySum <= c;
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,c; std::cin >> n >> c;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        ll low = 1ll,high = 1000000001ll;
        ll ans = 1ll;
        while(low <= high){
            ll mid = (high-low)/2 + low;
            if(check(mid,arr,c)){
                ans = mid;
                low = mid+1;
            }else high = mid-1;
        }
        std::cout << ans << '\n';
    }
    return 0;
}