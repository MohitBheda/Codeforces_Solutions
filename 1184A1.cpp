#include <bits/stdc++.h>

using ll = long long;

int main(){
    ll n; std::cin >> n;
    if(n<=4 || !(n&1)){
        std::cout << "NO\n";
        return 0;
    }
    ll x = 1; ll y = (n-3)/2;
    std::cout << x << ' ' << y << '\n';
    return 0;
}