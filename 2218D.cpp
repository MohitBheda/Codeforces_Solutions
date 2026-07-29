#include <bits/stdc++.h>

using ll = long long int;

std::vector<ll> sieve(ll num){
    std::vector<bool> prime(num+1,true);
    prime[0] = false;
    prime[1] = false;

    for(ll i{2};i * i <= num;++i){
        if(prime[i]){
            for(ll j{i * i}; j <= num; j+=i){
                prime[j] = false;
            }
        }
    }

    std::vector<ll> res;
    for(ll i{0}; i<=num; ++i){
        if(prime[i]) res.push_back(i);
    }
    return res;
}

int main(){

    std::vector<ll> res{sieve(1e5 * (log(1e4)))};
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        for(int i{0};i<n;++i){
            std::cout << res[i] * res[i+1] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}