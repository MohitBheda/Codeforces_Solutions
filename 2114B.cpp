#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,k;
        std::cin >> n >> k;
        std::string str{""};
        std::cin >> str;
        int zeroes{};
        int ones{};
        for(int i{0};i<n;++i){
            if(str[i] == '0') ++zeroes;
            else ++ones;
        }
        while(k>0){
            if(ones>zeroes) ones-=2;
            else zeroes-=2;
            k--;
            if(ones<=0 && zeroes<=0) break;
        }

        if(!k && ones ==zeroes) std::cout << "YES\n";
        else std::cout << "NO\n";
    } 
    return 0;
}