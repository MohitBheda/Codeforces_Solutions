#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,c,k; std::cin >> n >> c >> k;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        for(ll i{0};i<n;++i){
            if(arr[i] > c) break;
            if(arr[i]<c){
                ll diff = c - arr[i];
                ll myK = (k>=diff)?diff:k;
                arr[i] += myK;
                k -= myK;
            }
            c += arr[i];
        }
        std::cout << c << '\n';
    }
    return 0;
}