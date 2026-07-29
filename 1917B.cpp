#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::string str; std::cin >> str;
        std::set<char> s;
        ll count{};
        for(int i{0};i<n;++i){
            if(s.find(str[i]) == s.end()){
                count += n-i;
                s.insert(str[i]);
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}