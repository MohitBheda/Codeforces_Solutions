#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        int count{1};
        for(int i{1};i<n;++i){
            if(str[i] != str[i-1]) ++count;
        }
        if(count == 1 || count >2) std::cout << 1 << '\n';
        else std::cout << 2 << '\n';
    }
    return 0;
}