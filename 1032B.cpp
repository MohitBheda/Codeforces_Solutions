#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::string str; std::cin >> str;
    int n = str.length();
    int temp1 = ((n+19)/20);
    int temp2 = ((n+temp1-1)/temp1);
    std::cout << temp1 << ' ' << temp2 << '\n';
    int curr{};
    int asterisks{temp1*temp2 - n};
    for(int i{0};i<temp1;++i){
        int currAst{(i<asterisks) ? 1 : 0};
        int currChar{temp2 - currAst};
        if(currAst){
            std::cout << '*';
        }
        for(int j{0};j<currChar;++j){
            std::cout << str[curr++];
        }
        std::cout << '\n';
    }
    return 0;
}