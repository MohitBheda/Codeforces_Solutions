#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        if(n&1){
            for(int i{0};i<n;++i) std::cout << 1 << ' ';
            std::cout << '\n';
        }else{
            std::cout << 1 << ' ' << 3 << ' ';
            for(int i{0};i<n-2;++i) std::cout << 2 << ' ';
            std::cout << '\n';
        }
    }
    return 0;
}