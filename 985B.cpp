#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,m; std::cin >> n >> m;
    std::vector<std::vector<char>> arr(n,std::vector<char>(m));
    for(int i{0};i<n;++i){
        for(int j{0};j<m;++j) std::cin >> arr[i][j];
    }
    std::vector<bool> check(n,false);
    for(int j{0};j<m;++j){
        int curr{};
        int count{};
        for(int i{0};i<n;++i){
            if(count > 1) break;
            if(arr[i][j] == '1'){
                ++count;
                curr = i;
            }
        }
        if(count == 1) check[curr] = true;
    }
    for(int i{0};i<n;++i){
        if(check[i] == false){
            std::cout << "YES\n";
            return 0;
        }
    }
    std::cout << "NO\n";
    return 0;
}