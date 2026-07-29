#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int q; std::cin >> q;
        std::string str{};
        bool awsm{false};
        int temp{}; std::cin >> temp;
        str+='1';
        int first{temp}; int last{temp};
        for(int i{1};i<q;++i){
            std::cin >> temp;
            if(!awsm){
                if(temp>=last){
                    str+='1';
                    last = temp;
                }else{
                    if(temp <= first){
                        str+='1';
                        awsm = true;
                        last = temp;
                    }else str+='0';
                }
            }else{
                if(temp>=last && temp <= first){
                    str += '1';
                    last = temp;
                }else str += '0';
            }
        }
        std::cout << str << '\n';
    }
    return 0;
}