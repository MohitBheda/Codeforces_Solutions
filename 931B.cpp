#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,a,b; std::cin >> n >> a >> b;
    int round{};
    while(a!=b){
        a = (a+1)/2;
        b = (b+1)/2;
        ++round;
    }
    if((1<<round) == n) std::cout << "Final!\n";
    else std::cout << round << '\n';
    return 0;
}