#include <bits/stdc++.h>

using ll = long long;

ll awsm(ll n){
    if(n == 0) return 0;
    ll prod = 1;
    while(n > 0){
        prod *= n%10;
        n/=10;
    }
    return prod;
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n; std::cin >> n;
    std::string str = std::to_string(n);
    ll max = awsm(n);
    for(int i{0};i<str.length();++i){
        if(str[i] == '0') continue;
        std::string temp = str;
        temp[i]--;
        for(int j{i+1};j<temp.length();++j){
            temp[j] = '9';
        }
        ll num = std::stoll(temp);
        max = std::max(max,awsm(num));
    }
    std::cout << max << '\n';
    return 0;
}