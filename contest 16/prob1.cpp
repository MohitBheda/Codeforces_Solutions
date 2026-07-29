#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int sum{arr[0]}; int min{arr[0]};
        for(int i{1};i<n;++i){
            if(arr[i]<min) min = arr[i];
            sum += min;
        }
        std::cout << sum << '\n';
    }
    return 0;
}