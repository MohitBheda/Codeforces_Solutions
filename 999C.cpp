#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,k; std::cin >> n >> k;
    std::vector<std::pair<char,int>> str(n);
    for(int i{0};i<n;++i){
        std::cin >> str[i].first;
        str[i].second = i;
    }
    std::sort(str.begin(),str.end());
    str.erase(str.begin(),str.begin()+k);
    std::sort(str.begin(),str.end(),[](const auto& a, const auto& b){
        return a.second < b.second;
    });
    for(auto val:str) std::cout << val.first;
    std::cout << '\n';
    return 0;
}