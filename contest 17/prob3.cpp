#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::multiset<int> s;
        for(int i{0};i<n;++i) s.insert(arr[i]);
        int ans{};
        std::multiset<int> ns;
        while(!s.empty()){
            int curr = *s.begin();
            s.erase(s.begin());
            for(auto val:s){
                if(s.find(val-curr) == s.end() && ns.find(val-curr) == ns.end()) ++ans;
            }
            ns.insert(curr);
        }
        std::cout << ans << '\n';
    }
    return 0;
}