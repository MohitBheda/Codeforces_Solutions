#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        if(n%3 == 0) std::cout << "Second\n";
        else std::cout << "First\n";
    }
    return 0;
}