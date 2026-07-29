#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        int a = arr[n-1]+1;
        int b = arr[0];
        int ans = a - b;
        std::cout << ans << '\n';
    }
    return 0;
}