#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string str{""};
        int temp{n};
        while(temp){
            if(temp&1) str = '1' + str;
            else str = '0' + str;
            temp >>= 1;
        }

        int len = str.length();
        if(n==0){
            std::cout << "YES\n";
            continue;
        }else{
            if(str[len-1] == '0'){
                int i{1};
                while(str[len-i] == '0'){
                    str = '0' + str;
                    len++;
                    i++;
                }
            }
        }

        int i{0};
        int j{len-1};
        bool awsm{true};
        while(i<=j){
            if(str[i] != str[j]){
                awsm = false;
                break;
            }
            if(i==j){
                if(str[i] == '1') awsm=false;
            }
            ++i;
            --j;
        }

        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";

    }
    return 0;
}