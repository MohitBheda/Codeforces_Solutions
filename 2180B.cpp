#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<std::string> strs(n," ");
        for(int i{0};i<n;++i){
            std::cin >> strs[i];
        }
        
        std::string res{""};
        
        res.append(strs[0]);
        
        for(int i{1};i<n;++i){
            std::string str1{res+strs[i]};
            std::string str2{strs[i] + res};
            if(str1<str2){
                res = str1;
            }else{
                res = str2;
            }

        }

        std::cout << res << '\n';
    }
    return 0;
}