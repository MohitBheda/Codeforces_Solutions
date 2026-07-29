#include <bits/stdc++.h>

using ll = long long;
const ll M = 1000000007;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr1(n),arr2(n);
        for(int i{0};i<n;++i) std::cin >> arr1[i];
        for(int i{0};i<n;++i) std::cin >> arr2[i];
        std::sort(arr2.rbegin(),arr2.rend());
        std::sort(arr1.rbegin(),arr1.rend());
        std::set<ll> s;
        ll curr{}; bool awsm{true};
        ll ans{1ll};
        for(int i{0};i<n;++i){
            while(curr < n && arr1[curr]>arr2[i]){
                s.insert(arr1[curr++]);
            }
            if(s.size() == 0){
                awsm = false;
                break;
            }
            ans = ans * (s.size()) % M;
            s.erase(*(s.rbegin()));
        }
        if(awsm) std::cout << ans << '\n';
        else std::cout << 0 << '\n';
    }
    return 0;
}