#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n),target(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        for(int i{0};i<n;++i) std::cin >> target[i];
        std::vector<int> temp{arr};
        std::sort(temp.begin(),temp.end());
        bool awsm{true};
        for(int i{0};i<n;++i){
            if(temp[i] > target[i]){
                std::cout << -1 << '\n';
                awsm = false;
                break;
            }
        }
        if(!awsm) continue;
        int ans = 0;
        for(int i{0};i<n;++i){
            if(arr[i]<=target[i]) continue;
            for(int j{i+1};j<n;++j){
                if(arr[j] <= target[i]){
                    std::swap(arr[j],arr[j-1]);
                    ++ans;
                    --i;
                    break;
                }
            }
        }
        std::cout << ans << '\n';
    }
    return 0;
}