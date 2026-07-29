#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        ll n,w;
        std::cin >> n >> w;
        ll temp{n%w};
        ll temp2{n/w};
        ll res{temp2 * (w-1) + temp};
        std::cout << res << '\n';
    }
    return 0;
}