#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::vector<int> first(n),second(n);
        for(int i{0};i<n;++i) std::cin >> first[i];
        for(int i{0};i<n;++i) std::cin >> second[i];
        int a{},b{};
        int points{};
        int till{std::min(n,k)};
        for(int i{0};i<till;++i){
            a += first[i];
            b = std::max(b,second[i]);
            int myP = a + b * (k-i-1);
            points = std::max(points,myP);
        }
        std::cout << points << '\n';
    }
    return 0;
}