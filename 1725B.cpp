#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,d; std::cin >> n >> d;
    std::vector<ll> arr(n);
    for(ll i{0};i<n;++i) std::cin >> arr[i];
    std::sort(arr.begin(),arr.end());
    ll count{};
    ll left{};
    for(ll right{n-1};right>=0;--right){
        ll needed = (d/arr[right])+1;
        if(left + (needed-1) <= right){
            ++count;
            left += (needed-1);
        }else break;
    }
    std::cout << count << '\n';
    return 0;
}