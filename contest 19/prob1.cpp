#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int x,y; std::cin >> x >> y;
        if(x % y == 0) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}