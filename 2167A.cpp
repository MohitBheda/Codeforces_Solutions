#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        std::vector arr(4,0);
        for(int i{0};i<4;++i){
            std::cin >> arr[i];
        }
        bool isSq{true};
        for(int i{1};i<4;++i){
            if(arr[i]!= arr[i-1]) isSq = false;
        }
        if(isSq) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}