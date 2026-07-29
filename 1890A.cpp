#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::map<int,int> m;
        for(int i{0};i<n;++i){
            m[arr[i]]++;
        }
        if(m.size() > 2){
            std::cout << "NO\n";
            continue;
        }
        if(m.size() == 1){
            std::cout << "YES\n";
            continue;
        }
        std::vector<int> freq;
        for(auto p:m){
            freq.push_back(p.second);
        }
        if(n&1){
            if(std::abs(freq[0]-freq[1]) == 1) std::cout << "YES\n";
            else std::cout << "NO\n";
        }else{
            if(freq[0] == freq[1]) std::cout << "YES\n";
            else std::cout << "NO\n";
        }
    }
    return 0;
}