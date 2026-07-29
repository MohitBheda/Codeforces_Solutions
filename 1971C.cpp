#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int a,b,c,d;
        std::cin >> a >> b >> c >> d;
        int max{std::max(a,b)};
        int min{a+b-max};
        bool awsm{true};
        if(c>=min && c<=max){
            if(d>=min && d<=max) awsm = false;
        }else{
            if(!(d>=min && d<=max)) awsm = false;
        }

        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}