#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,k; std::cin >> n >> k;
    std::vector<int> arr(n);
    std::map<int,int> m;
    for(int i{0};i<n;++i){
        std::cin >> arr[i];
        ++m[arr[i]];
    }
    std::sort(arr.begin(),arr.end());
    arr.erase(std::unique(arr.begin(),arr.end()),arr.end());
    if(k == 0){
        if(arr[0]>1) std::cout << 1 << '\n';
        else std::cout << -1 << '\n';
        return 0;
    }
    int curr{};
    for(int i{0};i<arr.size();++i){
        curr += m[arr[i]];
        if(curr > k) break;
        if(curr == k){
            std::cout << arr[i] << '\n';
            return 0;
        }
    }
    std::cout << -1 << '\n';
    return 0;
}