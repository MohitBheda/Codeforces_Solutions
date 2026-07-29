#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        if(n%2){
            for(int i{n};i>0;--i) std::cout << i << ' ';
            std::cout << '\n';
        }else std::cout << -1 << '\n';
    }
    return 0;
}