#include <bits/stdc++.h>

int main(){
    int n;
    std::cin >> n;
    std::vector<std::vector<int>> piece1(n,std::vector<int>(n,0));
    std::vector<std::vector<int>> piece2(n,std::vector<int>(n,0));
    std::vector<std::vector<int>> piece3(n,std::vector<int>(n,0));
    std::vector<std::vector<int>> piece4(n,std::vector<int>(n,0));
    
    for(int j{0};j<n;++j){
        for(int k{0};k<n;++k){
            std::cin >> piece1[j][k];
        }
    }
    for(int j{0};j<n;++j){
        for(int k{0};k<n;++k){
            std::cin >> piece2[j][k];
        }
    }
    for(int j{0};j<n;++j){
        for(int k{0};k<n;++k){
            std::cin >> piece3[j][k];
        }
    }
    for(int j{0};j<n;++j){
        for(int k{0};k<n;++k){
            std::cin >> piece4[j][k];
        }
    }

    
    return 0;
}