#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        int i{1}; int j{2};
        int r; int num;
        for(int c{0};c<=n;++c){
            std::cout << "? " << i << ' ' << j << '\n';
            fflush(stdout);
            std::cin >> r;
            if(r==1) break;
            if(r==0){
                i++;
                j++;
                std::cout << "? " << i << ' ' << j << '\n';
                std::cin >> r;
                if(r==1) num = i;
                else num = i;
                c++;
            }
            if(c==n) break;
        }
        std::cout << "! " << i << '\n';
        fflush(stdout);
    }
    return 0;
}