#include <bits/stdc++.h>

int main(){
    int g,c,l;
    std::cin >> g >> c >> l;
    int max{};
    int min{};
    if(g>c){
        if(g>l) max = g;
        else max = l;
        if(c>l) min = l;
        else min = c;
    }else{
        if(c>l) max = c;
        else max = l;
        if(g>l) min = l;
        else min = g;
    }
    int med{g+c+l - max - min};
    if(max-min >= 10) std::cout << "check again\n";
    else std::cout << "final " << med << '\n';
    return 0;
}