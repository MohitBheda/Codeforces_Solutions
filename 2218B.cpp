#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        std::vector<int> arr(7,0);
        for(int i{0};i<7;++i) std::cin >> arr[i];
        int max{INT_MIN};
        int sum{};
        for(int i{0};i<7;++i){
            if(arr[i] > max) max = arr[i];
            sum += arr[i];
        }
        sum *= -1;
        sum += 2*max;
        std::cout << sum << '\n';
        }
    return 0;
}