#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        ll ans = arr[n-1];
        for(ll i{0};i<n-1;++i){
            if(arr[i] > arr[i+1]){
               arr[i] += arr[i+1];
                std::swap(arr[i],arr[i+1]);
            }
        }
        std::cout << arr[n-1] << '\n';
    }
    return 0;
}