#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,q; std::cin >> n >> q;
        std::string str; std::cin >> str;
        int temp{}; int count{};
        std::vector<int> res;
        for(int i{0};i<q;++i){
            std::cin >> temp;
            count = 0;
            int idx{};
            while(temp!=0){
                if(str[idx] == 'A') --temp;
                else temp/=2;
                ++count;
                idx = (idx+1)%n;
            }
            res.push_back(count);
        }
        for(auto i:res) std::cout << i << '\n';
    }
    return 0;
}