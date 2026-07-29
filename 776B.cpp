#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    int max = n+1;
    std::vector<bool> is_prime(max+1,true);
    for(int i{2};i*i <= max;++i){
        for(int j{i*i};j<=max;j+=i){
            is_prime[j] = false;
        }
    }
    if(n <= 2){
        std::cout << 1 << '\n';
    }else{
        std::cout << 2 << '\n';
    }
    for(int i{2};i<=max;++i){
        if(is_prime[i]) std::cout << 1 << ' ';
        else std::cout << 2 << ' ';
    }
    std::cout << '\n';
    return 0;
}