#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        std::string str{};
        std::cin >> str;
        int n = str.length();
        int tempZeroesCount{};
        int zeroesCount{};
        int nextToZeroes{};
        int count{};
        bool awsm{false};

        for(int i{0};i<n;++i){
            if(str[i] == '0'){
                awsm=true;
                ++tempZeroesCount;
                if((i == n-1)){
                    continue;
                }else if(str[i+1] == '0'){
                    continue;
                }else{
                    zeroesCount += tempZeroesCount;
                }
            }else{
                tempZeroesCount = 0;
            }
        }

        if(awsm){
            std::cout << (n - (zeroesCount+1)) << '\n';
        }else{
            std::cout << (n-1) << '\n';
        }
        
    }
    return 0;
}