#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int max{};
        for(int i{n-1};i>=0;--i){
            for(int j{0};j<i;++j){
                arr[j] ^= arr[i];
                if(arr[j] > max) max = arr[j];
            }
        }
        std::cout << max << '\n';
    }
    return 0;
}