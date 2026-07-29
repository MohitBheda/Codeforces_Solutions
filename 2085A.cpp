#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::string str{""};
        std::cin >> str;
        bool awsm{false};
        for(int i{0};i<n;++i){
            if(k<0) break;
            if(str[i] != str[n-i-1]){
                if(str[i] > str[n-i-1]){
                    if(k==0)break;
                    if(k>0)--k;
                }
                awsm = true;
                break;
            }else{
                for(int j{i+1};j<(n-i-2);++j){
                    if(str[i] > str[j]){
                        std::swap(str[i],str[j]);
                        if(k==0)break;
                        if(k>0)--k;
                        awsm = true;
                        break;
                    }
                }
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}