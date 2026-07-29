#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,q; std::cin >> n >> q;
        std::string str; std::cin >> str;
        std::vector<int> prefix_blocks(n+1);
        for(int i{2};i<=n;++i){
            int temp = (str[i-1] != str[i-2]) ? 1 : 0;
            prefix_blocks[i] = prefix_blocks[i-1] + temp;
        }
        while(q--){
            int l,r,k; std::cin >> l >> r >> k;
            int len = r-l+1;
            if(len == 1){
                std::cout << "YES\n";
                continue;
            }
            int blocks = prefix_blocks[r] - prefix_blocks[l] + 1;
            int needed = len-blocks;
            int ops = (needed + 1)/2;
            if(k>=ops) std::cout << "YES\n";
            else std::cout << "NO\n";
        }
    }
    return 0;
}