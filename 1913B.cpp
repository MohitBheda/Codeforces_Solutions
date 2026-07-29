#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        std::string str{};
        std::cin >> str;
        int len{static_cast<int>(str.length())};
        int zeroesCount{};
        int onesCount{};
        std::string newStr(str);
        for(int i{0};i<len;++i){
            if(str[i] == '0') ++zeroesCount;
            else ++onesCount;
        }
        // std::cout << zeroesCount << '\n';
        // std::cout << onesCount << '\n';

        int temp{(zeroesCount < onesCount) ? zeroesCount : onesCount};
        int tempZeroes = temp;
        int tempOnes = temp;
        // std::cout << temp << '\n';
        
        for(int i{0};i<len;++i){
            if(newStr[i] == '0' && tempZeroes){
                newStr[i] = '1';
                --tempZeroes;
            }else if(newStr[i] == '1' && tempOnes){
                newStr[i] = '0';
                --tempOnes;
            }
        }

        // std::cout << newStr << '\n';
        int count{};

        for(int i{0};i<len;++i){
            if(newStr[i] == str[i]){
                count = (len-i);
                break;
            }
        }
        std::cout << count << '\n';
    }
}