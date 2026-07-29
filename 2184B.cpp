#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int s,k,m; std::cin >> s >> k >> m;
        int ans{};
        if(s<=k){
            ans = (s - (m%k));
            ans = (ans>0)?ans:0;
        }else{
            ans = ((m%(2*k) < k) ? s : k) - (m%k); 
        }
        std::cout << ans << '\n';
    }
    return 0;
}