#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,p; std::cin >> n >> p;
        std::vector<std::pair<ll,ll>> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i].second;
        for(int i{0};i<n;++i) std::cin >> arr[i].first;
        std::sort(arr.begin(),arr.end(),[](const auto& a, const auto& b){
            if(a.first == b.first) return a.second > b.second;
            return a.first < b.first;
        });
        ll cost = p;
        ll rem = n-1;
        for(int i{0};i<n;++i){
            if(rem==0) break;
            if(arr[i].first > p){
                cost += p * rem;
                rem = 0;
                break;
            }
            ll take = std::min(rem,arr[i].second);
            cost += take * arr[i].first;
            rem -= take;
        }
        std::cout << cost << '\n';
    }
    return 0;
}