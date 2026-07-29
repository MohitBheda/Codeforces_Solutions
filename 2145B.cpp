#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,k;
        std::cin >> n >> k;
        std::string str{};
        std::cin >> str;
        std::string res(n,'+');

        
        int zeroesCount{};
        int onesCount{};
        int twosCount{};

        for(int i{0};i<k;++i){
            if(str[i] == '0') ++zeroesCount;
            else if(str[i] == '1') ++onesCount;
            else ++twosCount;
        }

        for(int i{0};i<n;++i){
            if(i<zeroesCount+twosCount || i>=n-onesCount-twosCount) res[i] = '?';
            if(i<zeroesCount || i>=n-onesCount || k == n) res[i] = '-';
        }

        std::cout << res << '\n';
    }
    return 0;
}