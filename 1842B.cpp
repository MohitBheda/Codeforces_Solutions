#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,x; std::cin >> n >> x;
        std::vector<std::vector<int>> arr(3,std::vector<int>(n));
        for(int i{0};i<3;++i){
            for(int j{0};j<n;++j) std::cin >> arr[i][j];
        }
        int curr{};
        for(int i{0};i<3;++i){
            for(int j{0};j<n;++j){
                if((arr[i][j] | x )== x){
                    curr |= arr[i][j];
                }else break;
            }
        }
        if(curr == x) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}