#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        bool awsm{true};
        ll temp{};
        for(int i{0};i<n;++i){
            temp = {((i)>(n-i-1))?(i):(n-i-1)};
            temp *= 2;
            if(arr[i] <= temp){
                awsm = false;
                break;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}