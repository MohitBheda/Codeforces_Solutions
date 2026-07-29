#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        int curr{},max{};
        for(int i{0};i<n;++i){
            if(str[i] == '#') ++curr;
            else curr = 0;
            max = std::max(max,curr);
        }
        std::cout << (max+1)/2 << '\n';
    }
    return 0;
}