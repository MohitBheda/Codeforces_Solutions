#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str{""};
        std::cin >> str;
        std::size_t found = str.find("2025");
        std::size_t found2 = str.find("2026");
        if(found2 == std::string::npos && found != std::string::npos) std::cout << 1 << '\n';
        else std::cout << 0 << '\n';
    }
    return 0;
}