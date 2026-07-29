#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<std::vector<int>> mat(n,std::vector<int>(n,0));
        for(int i{0};i<n;++i){
            for(int j{0};j<n;++j){
                std::cin >> mat[i][j];
            }
        }
        int count{};
        for(int k{n};k>=0;k--){
            int min{INT_MAX};
            for(int j{0};j<k;++j){
                if(mat[n-k+j][j] < min) min = mat[n-k+j][j];
            }
            if(min<0) count += abs(min);
        }
        for(int k{n-1};k>=0;k--){
            int min{INT_MAX};
            for(int j{0};j<k;++j){
                if(mat[j][n-k+j] < min) min = mat[j][n-k+j];
            }
            if(min<0) count += abs(min);
        }
        std::cout << count << '\n';
    }
    return 0;
}