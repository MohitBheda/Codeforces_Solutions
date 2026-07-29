#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,x; std::cin >> n >> x;
        std::vector<int> arr(n+1,0);
        for(int i{1};i<=n;++i) std::cin >> arr[i];
        int max{};
        for(int i{1};i<=n;++i){
            if(arr[i]-arr[i-1] > max) max = arr[i] - arr[i-1];
        }
        int temp = 2 * (x - arr[n]);
        max = std::max(max,temp);
        std::cout << max << '\n';
    }
    return 0;
}