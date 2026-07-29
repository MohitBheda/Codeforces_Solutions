#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,m,d;
        std::cin >> n >> m >> d;
        int res{};
        if(m>d) res = n;
        else{
            int temp{};
            while(n>0){
                int temp = d/m;
                n -= (1+temp);
                ++res;
            }
        }

        std::cout << res << '\n';
    }
    return 0;
}