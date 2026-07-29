#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        int max{1},curr{1};
        for(int i{1};i<n;++i){
            if(arr[i] - arr[i-1] > k) curr = 1;
            else ++curr;
            max = std::max(max,curr);
        }
        std::cout << n - max << '\n';
    }
    return 0;
}