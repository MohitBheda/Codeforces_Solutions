#include <bits/stdc++.h>

int main(){
    int n; std::cin >> n;
    std::string str; std::cin >> str;
    int ans{n-1};
    for(int i{0};i<n-1;++i){
        if(str[i] > str[i+1]){
            ans = i;
            break;
        }
    }
    str.erase(ans,1);
    std::cout << str << '\n';
    return 0;
}