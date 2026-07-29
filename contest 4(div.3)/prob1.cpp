#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        bool awsm{false};
        int n;
        std::cin >> n;
        int temp{};
        for(int i{0};i<n;++i){
            std::cin >> temp;
            if(temp == 67) awsm = true;
        }

        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}