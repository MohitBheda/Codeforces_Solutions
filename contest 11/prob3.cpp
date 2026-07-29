#include <bits/stdc++.h>

int main(){
    std::ios::sync_with_stdio(false); std::cin.tie(nullptr);

    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::unordered_map<int,int> cnt,mp;
        cnt.reserve(n*32); mp.reserve(n*32);
        for(int i{0};i<n;++i){
            int ops{};
            cnt[arr[i]]++; mp[arr[i]] += 0;
            if(arr[i] == 1){
                cnt[2]++; mp[2]++; continue;
            }
            while(arr[i] != 1){
                if(arr[i]&1) arr[i] += 1;
                else arr[i] /= 2;
                ++ops;
                cnt[arr[i]]++;
                mp[arr[i]] += ops;
            }
        }
        int ans{INT_MAX};
        for(auto it:cnt){
            if(it.second == n){
                ans = std::min(ans,mp[it.first]);
            }
        }
        std::cout << ans << '\n';
    }
    return 0;
}