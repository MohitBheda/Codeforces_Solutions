#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll a,b,x; std::cin >> a >> b >> x;
        std::map<ll,ll> m1,m2;
        m1[a] = 0; m2[b] = 0;
        ll temp1{a},temp2{b};
        ll count1{0},count2{0};
        while(temp1!=0){
            temp1 /= x;
            m1[temp1] = ++count1;
        }
        while(temp2!=0){
            temp2 /=x;
            m2[temp2] = ++count2;
        }
        ll min = 1e12;
        for(auto p1:m1){
            for(auto p2:m2){
                ll val1 = p1.first;
                ll val2 = p2.first;
                ll s1 = p1.second;
                ll s2 = p2.second;

                ll curr = s1 + s2 + abs(val1-val2);
                min = std::min(min,curr);
            }
        }
        std::cout << min << '\n';
    }
    return 0;
}