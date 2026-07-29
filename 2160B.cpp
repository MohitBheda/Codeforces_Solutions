#include <bits/stdc++.h>
using ll = long long int;
int main(){
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::vector<ll> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<ll> res(n,0);
        ll last{0}; int temp{};
        for(int i{0};i<n;++i){
           temp = arr[i] - last;
           res[i] = (i>=temp) ? (res[i-temp]) : (i+1); 
           last = arr[i];
        }
        for(int i{0};i<n;++i) std::cout << res[i] << ' ';
        std::cout << '\n';
    }
    return 0;
}