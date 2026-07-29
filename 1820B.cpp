#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        std::string str; std::cin >> str;
        ll n = str.length();
        str += str;
        ll longest{};
        ll curr{};
        for(ll i{0};i<2*n;++i){
            if(str[i]=='1') ++curr;
            else curr = 0;
            longest = std::max(longest,curr);
        }
        longest = std::min(longest,n);
        if(longest == n) std::cout << n*n << '\n';
        else{
            ll side1 = (longest+1)/2;
            ll side2 = (longest+2)/2;
            std::cout << side1 * side2 << '\n';
        }
    }
    return 0;
}