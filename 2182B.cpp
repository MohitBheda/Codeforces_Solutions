#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int a,b;
        std::cin >> a >> b;
        int res1{};
        int res2{};
        int power{1};
        int temp1{a};
        int temp2{b};
        while(true){
            if(temp1>=power){
                temp1 -= power;
                power *= 2;
                ++res1;
            }else break;
            if(temp2 >= power){
                temp2 -= power;
                power *= 2;
                ++res1;
            }else break;
        }

        power = 1;
        temp1 = b;
        temp2 = a;
        while(true){
            if(temp1>=power){
                temp1 -= power;
                power *= 2;
                ++res2;
            }else break;
            if(temp2 >= power){
                temp2 -= power;
                power *= 2;
                ++res2;
            }else break;
        }

        int res{std::max(res1,res2)};
        std::cout << res << '\n';
    }
    return 0;
}