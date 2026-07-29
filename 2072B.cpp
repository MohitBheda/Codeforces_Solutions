#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str{""};
        std::cin >> str;
        ll num1{};
        ll num2{};
        for(int i{0};i<n;++i){
            if(str[i] == '-') ++num1;
            else ++num2;
        }
        ll side1{num1/2};
        ll side2{num1-side1};
        ll res{num2*side1*side2};
        std::cout << res << '\n';
    }
    return 0;
}