#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,k,m; std::cin >> n >> k >> m;
    std::vector<std::pair<std::string,ll>> arr(n);
    for(ll i{0};i<n;++i) std::cin >> arr[i].first;
    for(ll i{0};i<n;++i) std::cin >> arr[i].second;
    while(k--){
        ll len; std::cin >> len;
        std::vector<std::pair<ll,ll>> myArr;
        ll min = 2e16;
        for(ll i{0};i<len;++i){
            ll temp; std::cin>>temp;
            min = std::min(min,arr[temp-1].second);
            myArr.push_back({temp,arr[temp-1].second});
        }
        for(auto p:myArr){
            arr[p.first-1].second = min;
        }
    }
    std::unordered_map<std::string,ll> map;
    for(auto& val:arr){
        map[val.first] = val.second;
    }
    ll cost{};
    for(int i{0};i<m;++i){
        std::string temp; std::cin >> temp;
        cost += map[temp];
    }
    std::cout << cost << '\n';
}