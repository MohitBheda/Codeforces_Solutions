#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> visited((2*n)+1,0);
        int prev = 1; visited[1] = true;
        std::cout << 1 << ' ';
        int count{1};
        for(int i{2};count<n;++i){
            if(!visited[i]){
                std::cout << i << ' ';
                visited[i] = true;
                if(prev+i <= 2*n) visited[prev+i] = true;
                prev = i;
                ++count;
            }
        }
        std::cout << '\n';
    }
    return 0;
}