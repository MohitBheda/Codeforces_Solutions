#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        bool awsm{true};
        std::vector<bool> taken(n,false);
        int diff{}; int max_diff{};
        for(int i{1};i<n;++i){
           if(arr[i] < arr[i-1]){
                diff = arr[i-1] - arr[i];
                max_diff = std::max(diff,max_diff);
           }
        }
        for(int i{1};i<n;++i){
            if(arr[i] < arr[i-1]){
                arr[i] += max_diff;
            }
            if(arr[i] < arr[i-1]){
                awsm = false;
                break;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}