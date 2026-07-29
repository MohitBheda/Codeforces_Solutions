#include <bits/stdc++.h>

using ll= long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll a,b,n; std::cin >> a >> b >> n;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        ll count{}; ll curr{b};
        for(int i{0};i<n;++i){
            if(curr > 1){
                count += curr-1;
                curr = 1;
            }
            curr += arr[i];
            curr = std::min(curr,a);
            --curr;
            ++count;
            if(curr == 0) break;
            if(i == n-1) count += curr;
        }
        std::cout << count << '\n';
    }
    return 0;
}