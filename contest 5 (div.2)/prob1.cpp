#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int x,y;
        std::cin >> x >> y;
        bool awsm{false};
        if(y == 0){
            if(x % 3 == 0) awsm = true;
        }
        if(y > 0){
            x = x - (2*y);
            if(x>=0){
                if(x % 3 == 0) awsm = true;
            }
        }
        if(y < 0){
            x = x + (4 * y);
            if(x>=0){
                if(x % 3 == 0) awsm = true;
            }
        }

        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}