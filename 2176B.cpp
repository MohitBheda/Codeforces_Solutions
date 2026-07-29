#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string str{};
        std::cin >> str;
        int maxZeroes{};
        int currZeroes{};
        int startingZeroes{};

        int idx{};
        while(str[idx] == '0') ++idx;
        startingZeroes += idx;

        for(int i{idx};i<n;++i){
            if(str[i] == '1') continue;
            else if(i!=(n-1) && str[i+1] == '0'){
                ++currZeroes;
            }else{
                ++currZeroes;
                if((i!=n-1)&&(currZeroes > maxZeroes)) maxZeroes = currZeroes;
                if(i == n-1) startingZeroes += currZeroes;
                currZeroes = 0;
            }
        }

        maxZeroes = (maxZeroes > startingZeroes)?maxZeroes:startingZeroes;
        std::cout << maxZeroes << '\n';
    }
}