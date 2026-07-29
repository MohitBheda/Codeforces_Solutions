#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,x,s; std::cin >> n >> x >> s;
        std::string str; std::cin >> str;
        int avs{}; int ut{}; int ans{};
        for(int i{0};i<n;++i){
            char c{str[i]};
            if(c=='I' || avs == 0){
                if(ut < x && c!='E'){
                    ut++; avs+=(s-1); ++ans;
                }
            }else{
                --avs; ++ans;
            }
        }
        std::cout << ans << '\n';
    }
    return 0;
}