#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        int count{1};
        std::string str; std::cin >> str;
        for(int i{0};i<n;++i){
            if(str[i] == 'R') ++count;
            else break;
        }
        std::cout << count << '\n';
    }
    return 0;
}