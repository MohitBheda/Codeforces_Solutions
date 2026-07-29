#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::map<int,int> m;
        for(int i{0};i<n;++i){
            int a; std::cin >> a;
            ++m[a];
        }
        bool awsm{false};
        int count{};
        for(auto p:m){
            if(p.second&1) ++count;
        }
        if(count == 0 || m.size()>1) awsm = true;
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}