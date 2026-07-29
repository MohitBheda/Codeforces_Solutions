#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int res{};
        if(arr[0] > arr[1]) res = arr[0] + arr[1];
        else res = 2 * arr[0];
        std::cout << res << '\n';
    }
    return 0;
}