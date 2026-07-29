#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string str{};
        std::cin >> str;
        bool awsm{(n&1)?true:false};
        char special{(awsm) ? 'a' : 'b'};
        bool smth{true};
        for(int i{0};i<n;++i){
            if(str[i] == '?'){
                if(i == 0){
                   str[i] == 'a';
                   continue;
                }
                if(str[i-1] == 'a'){
                    str[i] = 'b';
                    if(str[i+1] != '?'){
                        str[i] = special;
                        awsm = !awsm;
                        special = (awsm) ? 'a' : 'b';
                    }
                }
                else{
                    str[i] = 'a';
                    if(str[i+1] != '?'){
                        str[i] = special;
                    }
                }
                continue;
            }
            if(i == 0){
                if(str[0] != 'a'){
                    if(n%2 == 0){
                        awsm = !awsm;
                        special = (awsm) ? 'a' : 'b';
                        continue;
                    }
                    smth = false;
                    break;
                }
            }else{
                if((str[i] == str[i-1])){
                    if(str[i] == special){
                        awsm = !awsm;
                        special = (awsm) ? 'a' : 'b';
                    }else{
                        smth = false;
                        break;
                    }
                }
            }
        }

        if(smth) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}