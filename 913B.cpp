#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    std::map<int,int> parent;
    std::map<int,std::vector<int>> children;
    for(int i{1};i<n;++i){
        int temp; std::cin >> temp;
        parent[i+1] = temp;
        children[temp].push_back(i+1);
    }
    bool awsm{true};
    for(auto& p:children){
        if(p.second.size() == 0) continue;
        int count{};
        for(auto child:p.second){
            if(children[child].size() == 0) ++count;
        }
        if(count < 3){
            awsm = false;
            break;
        }
    }
    if(awsm) std::cout << "Yes\n";
    else std::cout << "No\n";
    return 0;
}