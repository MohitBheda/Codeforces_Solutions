#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::string str{""};
        std::cin >> n >> str;
        std::string myStr{str};
        std::sort(myStr.begin(),myStr.end());

        int count{};
        for(int i{0};i<n;++i){
            if(str[i] != myStr[i]) ++count;
        }

        std::cout << (count/2) << '\n';
    }
    return 0;
}