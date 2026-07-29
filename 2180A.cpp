#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int l,a,b;
        std::cin >> l >> a >> b;
        int temp{a};
        int max{a};
        while(true){
            temp = ((temp+b)%l);
            if(temp>max) max = temp;
            if(temp == a) break;
        }
        std::cout << max << '\n';   
    }
}