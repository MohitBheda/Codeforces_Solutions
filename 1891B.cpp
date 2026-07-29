#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,q; std::cin >> n >> q;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<bool> powers(31,false);
        int min{INT_MAX};
        for(int i{0};i<q;++i){
            int temp; std::cin >> temp;
            if(temp < min){
                min = temp;
                powers[temp] = true;
            }
        }
        for(int i{0};i<n;++i){
            int count{};
            int temp{arr[i]};
            while(!(temp&1)){
                ++count;
                temp>>=1;
            }
            for(int j{1};j<=count;++j){
                if(powers[j]) arr[i] += (1 << (j-1));
            }
        }
        for(auto val:arr) std::cout << val << ' ';
        std::cout << '\n';
    }
    return 0;
}