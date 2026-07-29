#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::string str; std::cin >> str;
        std::vector<int> open_pos;
        std::vector<int> close_pos;
        for(int i{0};i<n;++i){
            if(str[i] == '(') open_pos.push_back(i);
            else close_pos.push_back(i);
        }
        int min_pairs = n+1;
        int best_a{},best_b{};
        int max_a = std::min(k,static_cast<int>(open_pos.size()));
        for(int a{0};a<=max_a;++a){
            int b = std::min(k-a,static_cast<int>(close_pos.size()));
            std::vector<bool> deleted(n,false);
            for(int i{0};i<a;++i){
                deleted[open_pos[i]] = true;
            }
            for(int i{0};i<b;++i){
                deleted[close_pos[close_pos.size() - 1 - i]] = true; 
            }
            int curr_open{}, curr_pairs{};
            for(int i{0};i<n;++i){
                if(deleted[i]) continue;
                if(str[i] == '('){
                    ++curr_open;
                }else if(curr_open > 0){
                    curr_open--;
                    curr_pairs++;
                }
            }
            if(curr_pairs < min_pairs){
                min_pairs = curr_pairs;
                best_a = a;
                best_b = b;
            }
        }
        std::vector<bool> ans(n,0);
        for(int i{0};i<best_a;++i){
            ans[open_pos[i]] = 1;
        }
        for(int i{0};i<best_b;++i){
            ans[close_pos[close_pos.size() - 1 - i]] = 1;
        }
        for(auto i:ans) std::cout << i;
        std::cout << '\n';
    }
    return 0;
}