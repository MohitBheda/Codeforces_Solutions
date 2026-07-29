#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n; std::cin >> n;
    std::vector<ll> arr(n);
    for(int i{0};i<n;++i) std::cin >> arr[i];
    ll left{0},right{n-1};
    ll sum1{arr[0]},sum2{arr[n-1]};
    ll ans{0};
    while(left < right){
        if(sum1 <= sum2){
            if(sum1 == sum2) ans = sum1;
            if(left+1 < right) sum1 += arr[++left];
            else break;
        }else{
            if(right-1>left) sum2 += arr[--right];
            else break;
        }
    }
    std::cout << ans << '\n';
    return 0;
}