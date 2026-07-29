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
    int len = arr.size();
    int ans{m[arr[len-1]]};
    for(int i{0};i<len-1;++i){
        if(arr[i+1]-arr[i]>k){
            ans += m[arr[i]];
        }
    }
    std::cout << ans << '\n';
    return 0;
}