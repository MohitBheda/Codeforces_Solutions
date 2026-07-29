#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        if(str.find("...") != std::string::npos){
            std::cout << 2 << '\n';
            continue;
        }
        int count{};
        for(int i{0};i<n;++i){
            if(str[i] == '.') ++count;
        }
        std::cout << count << '\n';
    }
    return 0;
}