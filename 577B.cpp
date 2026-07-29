#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,m; std::cin >> n >> m;
    std::set<int> s;
    for(int i{0};i<n;++i){
        int a; std::cin >> a;
        int r = a % m;
        std::vector<int> temp;
        for(auto val:s) temp.push_back((val+r)%m);
        for(auto val:temp)s.insert(val);
        s.insert(r);
        if(s.find(0) != s.end()){
            std::cout << "YES\n";
            return 0;
        }
    }
    std::cout << "NO\n";
    return 0;
}