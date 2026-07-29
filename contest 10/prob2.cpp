#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<int> res(n,0);
        for(int i{0};i<n;++i){
            int g{};int l{};
            for(int j{i+1};j<n;++j){
                if(arr[j] > arr[i]) ++g;
                if(arr[j] < arr[i]) ++l;
            }
            res[i] = (g>l) ? g:l;
        }
        for(int i{0};i<n;++i) std::cout << res[i] << ' ';
        std::cout << '\n';
    }
    return 0;
}