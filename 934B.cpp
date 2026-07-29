#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int k; std::cin >> k;
    if(k>36) std::cout << -1 << '\n';
    else{
        std::string res{""};
        for(int i{1};i<=18;++i){
            if(k >= 2){
                res += '8';
                k -= 2;
            }else if(k==1){
                res += '9';
                --k;
            }else res += '1';
        }
        std::cout << res << '\n';
    }
    return 0;
}