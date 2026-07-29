#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int res{1};
        int temp{n};
        for(int i{2};i*i<=n;++i){
            if(temp%i == 0){
                res *= i;
                while(temp%i == 0){
                    temp = temp/i;
                }
            }
        }
        res *= temp;
        std::cout << res << '\n';
    }
    return 0;
}