#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int x{};
        std::cin >> x;
        x = ((x>0) ? x : -x);
        int y{};
        int cnt{};
        for(int i{1};i<n;++i){
            std::cin >> y;
            y = ((y>0) ? y:-y);
            if(y>=x) ++cnt;
        }
        if(cnt>=(n-1)/2) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}