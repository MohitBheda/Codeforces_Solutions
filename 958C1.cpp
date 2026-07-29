#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,p; std::cin >> n >> p;
    std::vector<ll> arr(n);
    ll sum{};
    for(ll i{0};i<n;++i){
        ll temp; std::cin >> temp;
        arr[i] = temp % p;
        sum += arr[i];
    }
    ll max{};
    ll currSum{};
    for(ll i{0};i<n-1;++i){
        currSum += arr[i];
        ll a = currSum % p;
        ll b = (sum - currSum)%p;
        ll curr = (a + b);
        max = std::max(max,curr);
    }
    std::cout << max << '\n';
    return 0;
}