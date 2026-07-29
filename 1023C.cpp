#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,k; std::cin >> n >> k;
    std::string str; std::cin >> str;
    std::string res{""};
    int remOpen{k/2},remClose{k/2};
    for(int i{0};i<n;++i){
        if(str[i] == '(' && remOpen){
            res += '(';
            --remOpen;
        }else if(str[i] == ')' && remClose){
            res += ')';
            --remClose;
        }
        if(remOpen == 0 && remClose == 0) break;
    }
    std::cout << res << '\n';
    return 0;
}