#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        int x;
        std::cin >> x;
        bool awsm{false};
        bool smth{false};
        for(int i{0};i<n;++i){
            if(arr[i] >= x) awsm = true;
            if(arr[i] <= x) smth = true;

            if(awsm && smth) break;
        }

        if(awsm && smth) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}