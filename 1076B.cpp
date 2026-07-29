#include <bits/stdc++.h>

using ll = long long;

int main(){
    ll n; std::cin >> n;
    if(n&1){
        ll temp{};
        for(ll i{2};i*i<=n;++i){
            if(n%i==0){
                temp = i;
                break;
            }
        }
        if(temp == 0) temp = n;
        std::cout << 1 + ((n-temp)/2) << '\n';
    }else{
        std::cout << (n/2) << '\n';
    }
    return 0;
}