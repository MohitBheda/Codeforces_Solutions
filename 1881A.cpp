#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,m; std::cin >> n >> m;
        std::string str1,str2; std::cin >> str1 >> str2;
        std::string myStr = str1;
        bool awsm{false};
        for(int i{0};i<=6;++i){
            if(myStr.find(str2) != std::string::npos){
                std::cout << i << '\n';
                awsm = true;
                break;
            }
            myStr += myStr;
        }
        if(!awsm) std::cout << -1 << '\n';
    }
    return 0;
}