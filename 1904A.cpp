#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int a,b; std::cin >> a >> b;
        int xk,yk,xq,yq; std::cin >> xk >> yk >> xq >> yq;
        std::set<std::pair<int,int>> s;
        int count{};
        std::set<std::pair<int,int>> ak;
        ak.insert({xk-a,yk-b});
        ak.insert({xk-a,yk+b});
        ak.insert({xk+a,yk-b});
        ak.insert({xk+a,yk+b});
        ak.insert({xk-b,yk-a});
        ak.insert({xk-b,yk+a});
        ak.insert({xk+b,yk-a});
        ak.insert({xk+b,yk+a});
        std::set<std::pair<int,int>> aq;
        aq.insert({xq-a,yq-b});
        aq.insert({xq-a,yq+b});
        aq.insert({xq+a,yq-b});
        aq.insert({xq+a,yq+b});
        aq.insert({xq-b,yq-a});
        aq.insert({xq-b,yq+a});
        aq.insert({xq+b,yq-a});
        aq.insert({xq+b,yq+a});
        for(auto p:ak){
            s.insert(p);
        }
        for(auto p:aq){
            if(s.find(p) != s.end()) ++count;
            s.insert(p);
        }
        std::cout << count << '\n';
    }
    return 0;
}