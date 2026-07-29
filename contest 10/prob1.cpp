#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t; std::cin >> t;
    while(t--){
        ll n,c,k; std::cin >> n >> c >> k;
        ll temp;
        for(int i{0};i<n;++i){
            std::cin >> temp;
            if(temp > c) continue;
            if(temp == c){
                c += temp;
                continue;
            }
            if(temp < c){
                if(k>0){
                    if(k < (c-temp)){
                        temp += k;
                        k=0;
                    }else{
                        ll a{c-temp};
                        temp += a;
                        k -= a;
                    }
                    c += temp;
                }else{
                    c += temp;
                }
            }
        }
        std::cout << c << '\n';
    }
    return 0;
}