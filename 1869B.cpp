#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,k,a,b; std::cin >> n >> k >> a >> b;
        std::vector<std::pair<ll,ll>> arr(n);
        for(int i{0};i<n;++i){
            std::cin >> arr[i].first;
            std::cin >> arr[i].second;
        }
        ll dist1 = (std::abs(arr[a-1].first - arr[b-1].first)) + (std::abs(arr[a-1].second - arr[b-1].second));
        ll MajorA = 1e16,MajorB = 1e16;
        for(int i{0};i<k;++i){
            ll temp1 = std::abs(arr[a-1].first - arr[i].first) + std::abs(arr[a-1].second - arr[i].second);
            ll temp2 = std::abs(arr[b-1].first - arr[i].first) + std::abs(arr[b-1].second - arr[i].second);
            MajorA = std::min(MajorA,temp1);
            MajorB = std::min(MajorB,temp2);
        }
        ll dist2 = MajorA + MajorB;
        std::cout << std::min(dist1,dist2) << '\n';
    }
    return 0;
}