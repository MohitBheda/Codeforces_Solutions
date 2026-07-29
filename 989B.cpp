#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,p; std::cin >> n >> p;
    std::string str; std::cin >> str;
    bool awsm{false};
    for(int i{n-p-1};i>=0;--i){
        if(str[i]=='.'){
            if(str[i+p] == '.'){
                str[i] = '0';
                str[i+p] = '1';
            }else if(str[i+p] == '1'){
                str[i] = '0';
            }else str[i] = '1';
            awsm = true;
            break;
        }else{
            if(str[i+p] == '.'){
                if(str[i] == '1') str[i+p] = '0';
                else str[i+p] = '1';
                awsm = true;
                break;
            }else if(str[i] != str[i+p]){
                awsm = true;
                break;
            }
        }
    }
    for(int i{0};i<n;++i){
        if(str[i] == '.') str[i] = '1';
    }
    if(awsm) std::cout << str << '\n';
    else std::cout << "No\n";
    return 0;
}