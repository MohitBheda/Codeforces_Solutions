#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; char c; std::cin >> n >> c;
        std::string str; std::cin >> str;
        if(c == 'g'){
            std::cout << 0 << '\n';
            continue;
        }
        str += str;
        std::set<int> s;
        for(int i{0};i<str.length();++i){
            if(str[i] == 'g') s.insert(i);
        }
        int ans{0};
        for(int i{0};i<n;++i){
            if(str[i] == c){
                int next = *(s.upper_bound(i));
                int dist = next - i;
                ans = std::max(ans,dist);
            }
        }
        std::cout << ans << '\n';
    }
}