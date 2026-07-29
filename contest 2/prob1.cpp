#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,s,x;
        std::cin >> n >> s >> x;
        int count{};
        for(int i{0};i<n;++i){
            int temp{};
            std::cin >> temp;
            count += temp;
        }
        if(count > s){
            std::cout << "NO\n";
            continue;
        }else if(count == s){
            std::cout << "YES\n";
        }else{
            if(((s-count) % x) == 0){
                std::cout << "YES\n";
                continue;
            }
            std::cout << "NO\n";
        }
    }
    return 0;
}