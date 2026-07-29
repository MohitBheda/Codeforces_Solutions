#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str{""};
        std::cin >> str;
        str.push_back('0');
        str.push_back('0');
        int minCount{};
        int maxCount{};
        int smth = -1;
        for(int i{0};i<n+1;++i){
            if(str[i] == '1' && smth==-1) smth = i;
            if(str[i] == '0' && str[i+1] == '0'){
                if(smth == -1) continue;
                int size = i - smth;
                maxCount += size;
                minCount += size - (size-1)/2;
                smth = -1;
            }
        }
        std::cout << minCount << ' ' << maxCount << '\n';
    }
    return 0;
}