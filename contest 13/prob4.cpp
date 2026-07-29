#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n,k; std::cin >> n >> k;
        std::string str1,str2; std::cin >> str1 >> str2;
        ll sbn1 = 0, sbn2 = 0, sbn3 = 0;
        for(int i{0}; i < n; ++i) {
            if(str1[i] == '1') sbn1++;
            if(str2[i] == '1') sbn2++;
            if(str1[i] != str2[i]) sbn3++;
        }
        ll usbn1 = n - sbn1;
        ll usbn2 = n - sbn2;
        ll usbn3 = n - sbn3;
        ll m1 = sbn1 * usbn1;
        ll m2 = sbn2 * usbn2;
        ll m3 = sbn3 * usbn3;
        ll sum = m1 + m2 + m3;
        ll stemp1 = m1;
        ll stemp2 = m1+m2;
        ll temp = 1ll << k;
        temp += 1;
        ll myNum = temp/3;
        ll ans{};
        ans += myNum * sum;
        if(temp % 3 == 1) ans += stemp1;
        if(temp % 3 == 2) ans += stemp2;
        std::cout << ans << '\n';
    }
    return 0;
}