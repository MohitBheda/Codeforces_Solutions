#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str{""};
        std::cin >> str;
        std::vector<int> res;
        for(int i{0};i<n;++i){
            if(str[i] == '1') res.push_back(i+1);
        }
        std::cout << res.size() << '\n';
        for(auto i:res) std::cout << i << ' ';
        std::cout << '\n';
    }
    return 0;
}