#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n+1);
        for(ll i{1};i<=n;++i){
            std::cin >> arr[i];
            if(!(i&1)) arr[i] *= -1;
        }
        std::set<ll> s;
        ll currSum{0};
        s.insert(currSum);
        bool awsm{false};
        for(ll i{1};i<=n;++i){
            currSum += arr[i];
            if(s.find(currSum)!=s.end()){
                awsm = true;
                break;
            }
            s.insert(currSum);
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
}