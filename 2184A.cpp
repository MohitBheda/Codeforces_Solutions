#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int x{};
        if(n >= 3) x = (n/3);
        int temp = n - (x*3);
        x = x%2;
        int res{};
        if(temp == 1){
            if(x == 1) res = 0;
            else res = 1;
        }else if(temp == 0){
            if(x == 0) res = 0;
            else res = 1;
        }else{
            if(x==1)res = 1;
            else res = 0;
        }

        if(n == 2) res = 2;
        if(n == 3) res = 3;

        std::cout << res << '\n';
    }
    return 0;
}