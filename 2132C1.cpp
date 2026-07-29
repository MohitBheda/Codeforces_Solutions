#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        ll n;
        std::cin >> n;
        ll res{};
        ll power{};
        while(n > 0){
            while(true){
                if(n >= pow(3,power)){
                    power++;
                }else break;
            }
            --power;
            ll x = pow(3,power);
            ll cost = (x*3) + power * (x/3);
            while(n>=x){
                n -= x;
                res += cost;
            }
        }

        std::cout << res << '\n';
    }
    return 0;
}