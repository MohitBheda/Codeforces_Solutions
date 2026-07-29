#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int awsm{};
        int temp{};
        for(int i{0};i<n;++i){
            std::cin >> temp;
            if(i == 0 || i == (n-1)) awsm += temp;
        }
        if(awsm > 0) std::cout << "Alice\n";
        else std::cout << "Bob\n";
    }
    return 0;
}