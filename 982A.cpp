#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    std::string str; std::cin >> str;
    for(int i{0};i<n-1;++i){
        if(str[i]=='1'){
            if(str[i+1]=='1'){
                std::cout << "No\n";
                return 0;
            }
        }
    }
    str = '0'+str+'0';
    if(str.find("000")!=std::string::npos){
        std::cout << "No\n";
        return 0;
    }
    std::cout << "Yes\n";
    return 0;
}