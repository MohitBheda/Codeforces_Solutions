#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        n *= 3; int j{0};
        for(int i{0};i<n/3;++i){
            std::cout << n-j << ' ';
            std::cout << n-j-1 << ' ';
            std::cout << i+1 << ' ';
            j+=2;
        }
        std::cout << '\n';
    }
    return 0;
}