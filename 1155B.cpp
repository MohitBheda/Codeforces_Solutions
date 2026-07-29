#include <bits/stdc++.h>

int main(){
    int n; std::cin >> n;
    std::string str; std::cin >> str;
    int temp = n - 11;
    int needed = temp/2 + 1;
    int count{};
    for(int i{0};i<=temp;++i){
        if(str[i] == '8') ++count;
    }
    if(count >= needed) std::cout << "YES\n";
    else std::cout << "NO\n";
    return 0;
}