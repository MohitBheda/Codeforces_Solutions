#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(((n*n)+1),0);
        int max{(n-1) * (n-1) + (n-2)};
        int temp{};
        bool awsm{true};
        for(int i{0};i<n;++i){
            for(int j{0};j<n;++j){
                std::cin >> temp;
                arr[temp] = arr[temp] + 1;
                if(arr[temp] >= max){
                    awsm = false;
                    break;
                }
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}