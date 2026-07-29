#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<std::vector<int>> mat(n,std::vector<int>(3000,0));
            int l;
            for(int i{0};i<n;++i){
                std::cin >> l;
                for(int j{3000-l};j<3000;++j){
                    std::cin >> mat[i][j]; 
                }
            }
            std::vector<int> res;
            std::vector<bool> arr(3001,false);
            for(int k{0};k<n;++k){
                int currMin{INT_MAX};
                int idx{-1};
                for(int i{0};i<n;++i){
                    if((mat[i][2999] <= currMin) && (arr[(mat[i][2999])] == false)){
                        currMin = mat[i][2999];
                        idx = i;
                    }
                }
                int temp{};
                for(int j{2999};j>=0;--j){
                    temp = mat[idx][j];
                    if(temp==0) break;
                    if(!(arr[temp]))res.push_back(temp);
                    arr[temp] = true;
                }
            }
            for(int a:res){
                std::cout << a << ' ';
            }
            std::cout << '\n';
    }
    return 0;
}