#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        int max{-1};
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
            if(arr[i] > max) max = arr[i];
        }
        int cnt{};
        for(int i{0};i<n;++i){
            if(arr[i] == max) ++cnt;
        }

        std::cout << cnt << '\n';
    }
    return 0;
}