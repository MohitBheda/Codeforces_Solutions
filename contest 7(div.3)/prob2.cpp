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

        for(int i{1};i<n;++i){
            if(arr[i] < arr[i-1]){
                awsm = true;
                break;
            }
        }

       if(awsm) std::cout << 1 << '\n';
       else std::cout << n << '\n';
    }
    return 0;
}