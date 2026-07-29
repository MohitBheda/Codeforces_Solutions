#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str{""};
        std::cin >> str;
        int cz{};int co{};
        char curr{};
        for(int i{0};i<n;++i){
            if(str[i] == '0'){
                if(curr != '0'){
                    curr = '0';
                    ++cz;
                }
            }else{
                curr = '1';
                ++co;
            }     
        }
        if(co > cz) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}