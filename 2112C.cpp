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
        ll count{};
        for(int i{0};i<n;++i){
            for(int j{i+1};j<n;++j){
                ll sum = arr[i] + arr[j];
                ll min = arr[n-1] - sum + 1;
                ll max = sum-1;
                if(min > max) continue;
                auto it1 = std::lower_bound(arr.begin()+j+1,arr.end(),min);
                auto it2 = std::upper_bound(arr.begin()+j+1,arr.end(),max);
                if(it1<it2) count += (it2-it1);
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}