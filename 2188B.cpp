#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string str{""};
        std::cin >> str;
        str = '1' + str + '1';
        int prev{};
        int count{};
        for(int i{1};i<=n;++i){
            if(str[i] == '0'){
                if(str[i-1] == '1') prev=i;
                if(str[i+1] == '1') count += ((i-prev+1) + (prev == 1) + (i==n))/3;
            }else ++count;
        }

        std::cout << count << '\n';
    }
    return 0;
}