#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int count{};
        for(int i{0};i<n;++i){
            if(arr[i] == i+1) ++count;
        }
        int ans = (count+2-1)/2;
        std::cout << ans << '\n';
    }
    return 0;
}