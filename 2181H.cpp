#include <bits/stdc++.h>
using ll = long long int;

int main(){
    ll w,h,d; std::cin >> w >> h >> d;
    ll n; std::cin >> n;
    ll g1 {std::gcd(w,n)}; n/=g1;
    ll g2 {std::gcd(h,n)}; n/=g2;
    ll g3 {std::gcd(d,n)}; n/=g3;
    if(n>1) std::cout << -1 << '\n';
    else std::cout << (g1-1) << ' ' << (g2-1) << ' ' << (g3-1) << '\n';
    return 0;
}