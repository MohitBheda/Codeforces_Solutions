#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,k,x; std::cin >> n >> k >> x;
        ll temp = n-k;
        ll max = (n * (n+1))/2 - (temp * (temp+1))/2;
        ll min = (k * (k+1))/2;
        if(x > max || x < min){
            std::cout << "NO\n";
            continue;
        }
        std::cout << "YES\n";
    }
    return 0;
}