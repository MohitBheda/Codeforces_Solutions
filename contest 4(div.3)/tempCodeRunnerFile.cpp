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

        bool awsm{false};

        for(int i{0};i<(n/2);++i){
            if(arr[i] != i+1){
                if(arr[i] <= n/2) awsm = true;
            }
        }
        for(int i{n/2};i<n;++i){
            if(arr[i] != i+1){
                if(arr[i] > n/2) awsm = true;
            }
        }

        if(awsm) std::cout << "NO\n";
        else std::cout << "YES\n";
    }
    return 0;
}