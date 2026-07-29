#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,m; std::cin >> n >> m;
    std::vector<ll> arr(n+m),check(n+m);
    for(int i{0};i<n+m;++i) std::cin >> arr[i];
    for(int i{0};i<n+m;++i) std::cin >> check[i];
    std::vector<ll> riders,drivers;
    for(int i{0};i<n+m;++i){
        if(check[i]) drivers.push_back(arr[i]);
        else riders.push_back(arr[i]);
    }
    drivers.push_back(LLONG_MAX);
    ll a = drivers[0],b = drivers[1];
    ll j = 2;
    std::map<ll,ll> map;
    for(int i{0};i<n;++i){
        if(std::abs(riders[i]-a) <= std::abs(riders[i]-b)){
            ++map[a];
        }else{
            a = b;
            b = drivers[j++];
            i--;
        }
    }
    for(int i{0};i<m;++i){
        std::cout << map[drivers[i]] << ' ';
    }
    std::cout << '\n';
    return 0;
}