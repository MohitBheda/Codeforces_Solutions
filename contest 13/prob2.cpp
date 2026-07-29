#include <bits/stdc++.h>

using ll = long long;

bool isPalindrom(ll a){
    std::string str = std::to_string(a);
    int n = str.length();
    int i{0}; int j{n-1};
    while(i<j){
        if(str[i] != str[j]){
            return false;
        }
        ++i; --j;
    }
    return true;
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        bool awsm{false};
        ll a; ll b;
        ll s = n - (n%12);
        for(ll i{s};i>=0;i-=12){
            ll temp = n-i;
            if(isPalindrom(temp)){
                awsm = true;
                a = i; b = temp;
                break;
            }
        }
        if(awsm) std::cout << b << ' ' << a << '\n';
        else std::cout << -1 << '\n';
    }
    return 0;
}