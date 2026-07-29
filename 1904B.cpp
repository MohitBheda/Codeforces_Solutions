#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<std::pair<ll,ll>> arr(n);
        for(int i{0};i<n;++i){
            std::cin >> arr[i].first;
            arr[i].second = i;
        }
        std::sort(arr.begin(),arr.end());
        std::vector<ll> prefix_sum(n);
        prefix_sum[0] = arr[0].first;
        for(int i{1};i<n;++i){
            prefix_sum[i] = prefix_sum[i-1] + arr[i].first;
        }
        std::vector<ll> ans(n);
        ans[n-1] = n-1;
        for(int i{n-2};i>=0;--i){
            if(prefix_sum[i] >= arr[i+1].first){
                ans[i] = ans[i+1];
            }else ans[i] = i;
        }
        std::vector<ll> res(n);
        for(int i{0};i<n;++i){
            res[arr[i].second] = ans[i];
        }
        for(auto val:res) std::cout << val << ' ';
        std::cout << '\n';
    }
    return 0;
}