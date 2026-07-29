#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,m;
        std::cin >> n >> m;
        int ones{};
        std::vector<std::vector<int>> mat(n,std::vector<int>(m,0));
        for(int i{0};i<n;++i){
            for(int j{0};j<m;++j){
                std::cin >> mat[i][j];
                if(mat[i][j] == 1) ++ones;
            }
        }
        int temp{ones/2};
        
    }
}