#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        for(int i{2};i<=n;i+=2){
            std::cout << i << ' ' << i-1 << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}