#include <bits/stdc++.h>

using ll = long long int;

int main(){
    ll t;
    std::cin >> t;
    while(t--){
        ll a,b,k;
        std::cin >> a >> b >> k;
        ll minT{std::min(a,b)};
        ll maxT{std::max(a,b)};

        if((k >= maxT) || (a == b)){
            std::cout << 1 << '\n';
            continue;
        }

        if((a!=b) && (k == 1)){
            std::cout << 2 << '\n';
            continue;
        }

        bool awsm{false};
        ll num=std::gcd(a,b);
        ll x = a; ll y = b;
        while(num != 1){
            if(((a/num) <= k) && ((b / num) <= k)){
                std::cout << 1 << '\n';
                awsm = true;
                break;
            }
            x = std::max(a/num,b/num);
            y = num;
            if(num == std::gcd(x,y)) break;
            else num = std::gcd(x,y);
        }
        
        if(!awsm){
            std::cout << 2 << '\n';
        }

    }
    return 0;
}