#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int awsm{n+1};
        for(int i{0};i<n;++i){
            std::cout << (awsm - arr[i]) << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}