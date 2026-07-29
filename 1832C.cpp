#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        arr.erase(std::unique(arr.begin(),arr.end()),arr.end());
        int count{(arr.size()!=1) + 1};
        for(int i{1};i<arr.size()-1;++i){
            if((arr[i] >= arr[i-1]) && (arr[i+1] >= arr[i])) continue;
            if((arr[i] <= arr[i-1]) && (arr[i+1] <= arr[i])) continue;
            else ++count;
        }
        std::cout << count << '\n';
    }
    return 0;
}