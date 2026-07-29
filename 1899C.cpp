#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int curr{arr[0]},max{arr[0]};
        for(int i{1};i<n;++i){
            curr = std::max(curr+arr[i],arr[i]);
            if((arr[i]&1) == (arr[i-1]&1)) curr = arr[i];
            max = std::max(curr,max);
        }
        std::cout << max << '\n';
    }
    return 0;
}