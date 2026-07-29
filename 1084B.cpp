#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,s; std::cin >> n >> s;
    std::vector<ll> arr(n);
    ll sum{};
    ll min{INT_MAX};
    for (ll i{0}; i < n; ++i){
        std::cin >> arr[i];
        min = std::min(min, arr[i]);
        sum += arr[i];
    }
    if (sum < s){
        std::cout << -1 << '\n';
        return 0;
    }
    ll curr{};
    for (ll i{0}; i < n; ++i){
        curr += arr[i] - min;
    }
    if (curr >= s){
        std::cout << min << '\n';
        return 0;
    }
    ll rem = s - curr;
    std::cout << min - (rem + n - 1) / n << '\n';
    return 0;
}