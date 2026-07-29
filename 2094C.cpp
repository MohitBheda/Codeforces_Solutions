#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<std::vector<int>> mat(n,std::vector<int>(n,0));
        for(int i{0};i<n;++i){
            for(int j{0};j<n;++j){
                std::cin >> mat[i][j];
            }
        }

        std::vector<int> res(2 * n,0);
        int sum{};
        std::vector<bool> awsm(2*n,false);
        
        for(int i{0};i<n;++i){
            for(int j{i};j<n;++j){
                res[i+j+1] = mat[i][j];
                if(!awsm[i+j+1]) sum += res[i+j+1];
                awsm[i+j+1] = true;
            }
        }

        int temp{2*n};

        int mySum{(temp * (temp+1))/2};
        res[0] = mySum - sum;

        for(int i{0};i<2*n;++i){
            std::cout << res[i] << ' ';
        }
        std::cout << '\n';

    }
    return 0;
}