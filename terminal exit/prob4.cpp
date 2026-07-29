#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string str{""};
        std::cin >> str;
        bool smth{false};
        for(int i{0};i<n;++i){
            if(str[i] == '0'){
                if(i == 0){
                    if(str[1] != '0'){
                        smth = true;
                        break;
                    }else continue;
                }else if(i == n-1){
                    if(str[i-1] != '0'){
                        smth = true;
                        break;
                    }else continue;
                }

                if(str[i-1] != '0' && str[i+1] != '0'){
                    smth = true;
                    break;
                }
            }
        }
        if(smth){
            std::cout << "NO\n";
            continue;
        }else{
            std::cout << "YES\n";
            for(int i{0};i<n;++i){
                if(str[i] == '0'){
                    int idx = i;
                    int zeroes = 0;
                    while(str[idx] == '0' && idx<n){
                        ++idx;
                        ++zeroes;
                    }
                    for(int j{i+zeroes};j>=i+1;j--){
                        std::cout << j << ' ';
                    }
                    i+=(zeroes-1);
                }else{
                    std::cout << i+1 << ' ';
                }
            }
            std::cout << '\n';
        }
    }
    return 0;
}