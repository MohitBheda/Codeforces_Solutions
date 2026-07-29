#include <bits/stdc++.h>

bool myFunc(int xi, int yi, int mx, int my, int a, int b){
    if(mx==0 && my==0){
        return (mx==a && my==b);
    }else if(mx == 0){
        return (xi==a && !((b-yi)%my) && (b-yi)/my>0);
    }else if(my == 0){
        return (yi==b && !((a-xi)%mx) && (a-xi)/mx>0);
    }else{
        return (!((b-yi)%my) &&!((a-xi)%mx) && (a-xi)/mx>=0 && (((a-xi)/mx) == ((b-yi)/my)));
    }
    return false;
}

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,a,b; std::cin >> n >> a >> b;
        std::string str; std::cin >> str;
        int x{}; int y{};
        for(int i{0};i<n;++i){
            if(str[i] == 'N') ++y;
            else if(str[i] == 'S') --y;
            else if(str[i] == 'W') --x;
            else if(str[i] == 'E') ++x;
        }

        bool awsm{myFunc(0,0,x,y,a,b)};

        int xn{}; int yn{};
        for(int i{0};i<n;++i){
            if(awsm) break;
            if(str[i] == 'N') ++yn;
            else if(str[i] == 'S') --yn;
            else if(str[i] == 'W') --xn;
            else if(str[i] == 'E') ++xn;
            awsm = myFunc(xn,yn,x,y,a,b);
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}