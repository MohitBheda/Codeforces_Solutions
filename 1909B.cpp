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
        ll ans = 2ll;
        bool awsm{false};
        while(!awsm){
            std::set<ll> s;
            for(int i{0};i<n;++i){
                s.insert(arr[i]%ans);
            }
            if(s.size() == 2) awsm = true;
            else ans *= 2;
        }
        std::cout << ans << '\n';
    }
    return 0;
}