#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        std::string str{""};
        std::cin >> str;
        int len = str.length();
        int count{};
        if(str[0] == 'u') ++count;
        if(str[len-1] == 'u') ++count;
        int temp{};
        for(int i{1};i<len-1;++i){
            temp = 0;
            if(str[i] == 'u'){
                while(str[i] == 'u'){
                    ++temp;
                    if(i<len-2)++i;
                    else break;
                }
            }
            count+= temp/2;
        }
        std::cout << count << '\n';
    }
    return 0;
}