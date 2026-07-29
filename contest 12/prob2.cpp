#include <bits/stdc++.h>

using ll = long long;

int main(){
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n);
        for(ll i{0};i<n;++i) std::cin >> arr[i];
        ll sum{}; ll currAvg{}; ll minAvg{arr[0]};
        for(int i{0};i<n;++i){
            sum+=arr[i];
            currAvg = sum/(i+1);
            if(currAvg > minAvg)std::cout << minAvg << ' ';
            else std::cout << currAvg << ' ';
            if(currAvg < minAvg) minAvg = currAvg;
        }
        std::cout << '\n';
    }
    return 0;
}