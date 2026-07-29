#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        std::string str{};
        std::cin >> str;
        int sum1{(str[0]-'0') + (str[1] - '0') + (str[2] - '0')};
        int sum2{(str[3]-'0') + (str[4] - '0') + (str[5] - '0')};
        if(sum1 == sum2) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}