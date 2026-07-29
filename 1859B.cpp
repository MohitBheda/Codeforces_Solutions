#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<std::pair<ll,ll>> arr;
        ll min{LONG_LONG_MAX};
        for(ll i{0};i<n;++i){
            ll m; std::cin >> m;
            ll smallest{LONG_LONG_MAX},ssmallest{LONG_LONG_MAX};
            for(ll i{0};i<m;++i){
                ll temp; std::cin >> temp;
                if(temp < smallest){
                    ssmallest = smallest;
                    smallest = temp;
                }
                else if(temp < ssmallest) ssmallest = temp;
            }
            arr.push_back({smallest,ssmallest});
            if(smallest < min) min = smallest;
        }
        ll max{LONG_LONG_MIN};
        for(ll i{0};i<n;++i){
            ll curr = min;
            for(ll j{0};j<n;++j){
                if(i==j) continue;
                curr += arr[j].second;
            }
            if(curr > max) max = curr;
        }
        std::cout << max << '\n';
    }
}