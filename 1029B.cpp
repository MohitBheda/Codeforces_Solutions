#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n; std::cin >> n;
    std::vector<ll> arr(n);
    for(ll i{0};i<n;++i) std::cin >> arr[i];
    ll curr{1},max{1};
    for(ll i{0};i<n-1;++i){
        if(arr[i+1] <= 2*arr[i]) ++curr;
        else curr = 1;
        max = std::max(max,curr);
    }
    std::cout << max << '\n';
    return 0;
}