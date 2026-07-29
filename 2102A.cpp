#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,m,p,q;
        std::cin >> n >> m >> p >> q;

        int groups{n/p};
        int temp{(groups*q)};
        int rem{n%p};
        bool awsm{true};
        if(rem == 0){
            if(temp != m) awsm = false;
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}