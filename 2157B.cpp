#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,x,y;
        std::cin >> n >> x >> y;
        x = abs(x);
        y = abs(y);
        std::string str{};
        std::cin >> str;

        int allowedX{};
        int allowedY{};
        int fours{};
        for(int i{0};i<n;++i){
            if(str[i] == '4') ++fours;
            ++allowedX;
            ++allowedY;
        }
        bool awsm{true};

        if((x > allowedX) || (y > allowedY)) awsm = false;
        if(x>(allowedX-fours)){
            if(y > (allowedY-fours+(allowedX-x))) awsm = false;
        }

        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}