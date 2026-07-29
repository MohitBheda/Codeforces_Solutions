#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        int min1{INT_MAX},min2{INT_MAX};
        for(int i{0};i<n;++i){
            if(str[i] == '>'){
                min1 = i;
                break;
            }
        }
        for(int i{n-1};i>=0;--i){
            if(str[i] == '<'){
                min2 = n-i-1;
                break;
            }
        }
        int ans = std::min(min1,min2);
        std::cout << ans << '\n';
    }
    return 0;
}