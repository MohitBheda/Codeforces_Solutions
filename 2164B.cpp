#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        bool awsm{false};
        int left,right;
        for(int i{0};!awsm && i<n;++i){
            for(int j{0};arr[j]<arr[i];++j){
                if((arr[i]%arr[j])%2) continue;
                left = arr[j]; right = arr[i];
                awsm = true;
            }
        }
        if(awsm) std::cout << left << ' ' << right << '\n';
        else std::cout << -1 << '\n';
    }
    return 0;
}