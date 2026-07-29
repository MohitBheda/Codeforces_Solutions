#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t; std::cin >> t;
    while(t--){
        ll n,x; std::cin >> n >> x;
        std::vector<ll> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        ll score{}; ll sum{};
        ll i{0}; ll j{n-1};
        std::vector<ll> res;
        while(i<=j){
            ll prev = sum/x;
            if((sum + arr[j])/x > sum/x){
                score += arr[j];
                res.push_back(arr[j]);
                sum+=arr[j--];
            }else{
                res.push_back(arr[i]);
                sum+=arr[i++];
            }
        }
        std::cout << score << '\n';
        for(auto price:res) std::cout << price << ' ';
        std::cout << '\n';
    }
    return 0;
}