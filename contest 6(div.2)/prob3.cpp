#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        ll s,m;
        std::cin >> s >> m;
        if((s&1) !=(m&1)){
            std::cout << -1 << '\n';
            continue;
        }

        ll res{};
        ll temp = s/m;
        if(s%m != 0){
            res = res +temp + 1;
        }else{
            res = res+temp;
        }
        std::cout << res << '\n';
    }
    return 0;
}