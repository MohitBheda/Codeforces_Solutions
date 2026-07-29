#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        if(arr[0]!=1){
            std::cout << "NO\n";
            continue;
        }
        ll currSum{1};
        bool awsm{true};
        for(ll i{1};i<n;++i){
            if(arr[i] > currSum){
                awsm = false;
                break;
            }
            currSum += arr[i];
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}