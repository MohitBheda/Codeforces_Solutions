#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        --n;
        std::vector<int> arr(n);
        int sum{};
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
            sum += arr[i];
        }
        std::cout << (-1 * sum) << '\n';
    }
    return 0;
}