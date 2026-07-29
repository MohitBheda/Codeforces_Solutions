#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr1(n),arr2(n);
        for(ll i{0};i<n;++i) std::cin >> arr1[i];
        for(ll i{0};i<n;++i) std::cin >> arr2[i];
        std::vector<ll> prefix_sum1(n),prefix_sum2(n);
        prefix_sum1[0] = arr1[0], prefix_sum2[0] = arr2[0];
        for(int i{1};i<n;++i){
            prefix_sum1[i] = prefix_sum1[i-1] + arr1[i];
            prefix_sum2[i] = prefix_sum2[i-1] + arr2[i];
        }
        std::vector<ll> res(n);
        bool awsm = true;
        for(int i{0};i<n;++i){
            res[i] = prefix_sum1[i] - prefix_sum2[i];
            if(res[i] > 0){
                awsm = false;
                break;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}