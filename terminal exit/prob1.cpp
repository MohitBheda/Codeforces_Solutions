#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,x;
        std::cin >> n >> x;
        if(n == x){
            for(int i{0};i<n;++i){
                std::cout << i << ' ';
            }
            std::cout << '\n';
        }else{
            for(int i{0};i<n;++i){
                if(i == x) continue;
                std::cout << i << ' ';
            }
            std::cout << x << '\n';
        }
    }
    return 0;
}