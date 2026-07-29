#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    int x{};
    while(t--){
        std::string str{};
        std::cin >> str;
        if(str[1] == '+') ++x;
        else --x;
    }
    std::cout << x << '\n';
    return 0;
}