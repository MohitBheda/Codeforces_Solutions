#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<bool> kingdoms(n+1,false);
        std::vector<bool> daughters(n+1,false);
        bool awsm{true};
        int idx{-1};
    
        for(int d{1};d<=n;++d){
            int k; std::cin >> k;
            while(k--){
                int a; std::cin >> a;
                if(!kingdoms[a] && !daughters[d]){
                    kingdoms[a] = true;
                    daughters[d] = true;
                }
            }
            if(!daughters[d]){
                awsm = false;
                if(idx == -1) idx = d;
            }
        }

        if(awsm){
            std::cout << "OPTIMAL\n";
        }else{
            std::cout << "IMPROVE\n";
            for(int i{1};i<=n;++i){
                if(!kingdoms[i]){
                    std::cout << idx << ' ' << i << '\n';
                    break;
                }
            }
        }
    }
    return 0;
}