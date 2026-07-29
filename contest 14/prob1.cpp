#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        double n,x,y,z; std::cin >> n >> x >> y >> z;
        int a = std::ceil(n / (x+y));
        int b = INT_MAX;
        if(n>z*x)b = z + std::ceil((n-(z*x) )/ (x + 10*y));
        int time = std::min(a,b);
        std::cout << time << '\n';
    }
    return 0;
}