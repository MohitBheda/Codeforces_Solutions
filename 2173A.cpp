#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,k;
        std::cin >> n >> k;
        std::string str{};
        std::cin >> str;
        int count{};
        for(int i{0};i<n;++i){
            if(str[i] == '1'){
                int temp{i};
                for(int j{temp};j<=(temp+k);++j){
                    if((str[j] == '1') && j < n){
                        temp = j;
                        continue;
                    }
                }
                i = temp+k;
            }
            else ++count;
        }
        std::cout << count << '\n';
    }
    return 0;
}