#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        int myXor{}; int a;
        for(int i{0};i<n;++i){
            std::cin >> a;
            myXor ^= a;
        }
        if(!(n&1) && myXor != 0){
            std::cout << -1 << '\n';
        }else{
            std::cout << myXor << '\n';
        }
    }
    return 0;
}