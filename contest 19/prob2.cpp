#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        int digits = log10(n) + 1;
        std::string str{""}; int prev{0};
        str += '1';
        for(int i{0};i<digits-1;++i) str += '0';
        str += '1';
        std::cout << std::stoi(str) << '\n';
    }
}