#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n+1);
        for(int i{1};i<=n;++i) std::cin >> arr[i];
        std::vector<int> count(n+1,0);
        bool awsm{true};
        for(int i{1};i<=n;++i){
            ++count[arr[i]];
            if(count[arr[i]] > 1) awsm = false;
        }
        if(!awsm){
            std::cout << "YES\n";
            continue;
        }
        std::vector<bool> visited(n+1,false);
        int cycles{};
        for(int i{1};i<=n;++i){
            if(!visited[i]){
                ++cycles;
                int curr{i};
                while(!visited[curr]){
                    visited[curr] = true;
                    curr = arr[curr];
                }
            }
        }
        int minSwaps{n-cycles};
        if(minSwaps&1) std::cout << "NO\n";
        else std::cout << "YES\n";
    }
    return 0;
}