#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int x,y,z;
        std::cin >> x >> y >> z;
        int temp{x&y};
        if((temp == (y&z)) && (temp == (z&x))){
            std::cout << "YES\n";
        }else{
            std::cout << "NO\n";
        }
    }
    return 0;
}