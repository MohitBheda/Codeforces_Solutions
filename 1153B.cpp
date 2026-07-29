#include <bits/stdc++.h>

int main(){
    int n,m,h; std::cin >> n >> m >> h;
    std::vector<int> arr1(m);
    for(int i{0};i<m;++i) std::cin >> arr1[i];
    std::vector<int> arr2(n);
    for(int i{0};i<n;++i) std::cin >> arr2[i];
    std::vector<std::vector<int>> arr(n,std::vector<int>(m,0));
    for(int i{0};i<n;++i){
        for(int j{0};j<m;++j) std::cin >> arr[i][j];
    }
    for(int i{0};i<n;++i){
        int val{arr2[i]};
        for(int j{0};j<m;++j){
            if(arr[i][j] == 1) arr[i][j] = val;
        }
    }
    for(int j{0};j<m;++j){
        int val{arr1[j]};
        for(int i{0};i<n;++i){
            if(arr[i][j] > val) arr[i][j] = val;
        }
    }
    for(int i{0};i<n;++i){
        for(int j{0};j<m;++j){
            std::cout << arr[i][j] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}