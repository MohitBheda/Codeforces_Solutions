#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::map<ll,ll> m;
        for(int i{0};i<n;++i){
            ll temp; std::cin >> temp;
            ++m[temp];
        }
        std::vector<ll> arr;
        ll currSum{n};
        for(auto const& p:m){
            arr.push_back(p.second);
        }
        std::sort(arr.begin(),arr.end());
        ll unique = arr.size();
        ll ans{};
        for(int i{0};i<unique;++i){
            if(i==0 || arr[i-1] < arr[i]){
                ll survivors = unique-i;
                ll diff = k-currSum;
                if(diff % survivors == 0){
                    ll temp = diff/survivors;
                    if(arr[i]+temp >=1) ++ans;
                }
            }
            currSum -= arr[i];
        }
        std::cout << ans << '\n';
    }
    return 0;
}