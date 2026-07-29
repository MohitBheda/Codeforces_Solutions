#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,m; std::cin >> n >> m;
        std::vector<std::vector<ll>> arr(m,std::vector<ll>(n));
        for(int i{0};i<n;++i){
            for(int j{0};j<m;++j){
                std::cin >> arr[j][i];
            }
        }
        ll ans{};
        for(int j{0};j<m;++j){
            std::sort(arr[j].begin(),arr[j].end());
            ll prefix_sum{};
            for(int i{0};i<n;++i){
                ll curr = arr[j][i];
                ans += (curr*i) - (prefix_sum);
                prefix_sum += curr;
            }
        }
        std::cout << ans << '\n';
    }
    return 0;
}