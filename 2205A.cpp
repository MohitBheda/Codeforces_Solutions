#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        int idx{-1};
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
            if(arr[i] == n) idx = i;
        }
        if(idx != -1) std::swap(arr[0],arr[idx]);
        for(int i{0};i<n;++i){
            std::cout << arr[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}