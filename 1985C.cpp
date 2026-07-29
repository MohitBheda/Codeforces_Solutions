#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;

        int cnt{};
        int temp{};
        ll sum{};
        ll max{-1};
        for(int i{0};i<n;++i){
            std::cin >> temp;
            max = (max>temp)?max:temp;
            sum += temp;
            if(sum == max*2) ++cnt;
        }
        
        std::cout << cnt << '\n';
    }
    return 0;
}