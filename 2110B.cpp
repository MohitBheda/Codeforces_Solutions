#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        std::string str{};
        std::cin >> str;
        int len = str.length();
        int c{};
        bool awsm{false};
        for(int i{0};i<len;++i){
            if(str[i] == '(') ++c;
            else --c;

            if((c == 0) && i!=(len-1)) awsm = true;
        }

        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}