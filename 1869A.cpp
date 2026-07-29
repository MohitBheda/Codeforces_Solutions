#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        if(n&1){
            std::cout << 4 << '\n';
            std::cout << 1 << ' ' << n-1 << '\n';
            std::cout << 1 << ' ' << n-1 << '\n';
            std::cout << n-1 << ' ' << n << '\n';
            std::cout << n-1 << ' ' << n << '\n';
        }
        else{
            std::cout << 2 << '\n';
            std::cout << 1 << ' ' << n << '\n';
            std::cout << 1 << ' ' << n << '\n';
        }
    }
    return 0;
}