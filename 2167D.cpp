#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<ll> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        bool awsm{false};
        for(ll i{2};i<1e18;++i){
            if(awsm) break;
            for(int j{0};j<n;++j){
                if(std::gcd(i,arr[j]) == 1){
                    std::cout << i << '\n';
                    awsm = true;
                    break;
                }
            }
        }
        if(!awsm) std::cout << -1 << '\n';
    }
    return 0;
}