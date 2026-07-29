#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        std::set<char> s;
        std::vector<int> prefix(n);
        for(int i{0};i<n;++i){
            s.insert(str[i]);
            prefix[i] = s.size();
        }
        s.clear();
        std::vector<int> suffix(n);
        for(int i{n-1};i>=0;--i){
            s.insert(str[i]);
            suffix[i] = s.size();
        }
        int max{INT_MIN};
        for(int i{0};i<n-1;++i){
            max = std::max(max,prefix[i]+suffix[i+1]);
        }
        std::cout << max << '\n';
    }
    return 0;
}