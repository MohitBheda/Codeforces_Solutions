#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr1(n),arr2(n);
        for(int i{0};i<n;++i) std::cin >> arr1[i];
        for(int i{0};i<n;++i) std::cin >> arr2[i];
        std::map<int,int> m1,m2;
        int curr = 1;
        for(int i{1};i<n;++i){
            m1[arr1[i-1]] = std::max(m1[arr1[i-1]],curr);
            if(arr1[i] == arr1[i-1]) ++curr;
            else curr = 1;
        }
        m1[arr1[n-1]] = std::max(m1[arr1[n-1]],curr);
        curr = 1;
        for(int i{1};i<n;++i){
            m2[arr2[i-1]] = std::max(m2[arr2[i-1]],curr);
            if(arr2[i] == arr2[i-1]) ++curr;
            else curr = 1;
        }
        m2[arr2[n-1]] = std::max(m2[arr2[n-1]],curr);
        int ans = 0;
        for(auto p1:m1){
            if(p1.second + m2[p1.first] > ans) ans = p1.second + m2[p1.first];
        }
        for(auto p2:m2){
            if(p2.second + m1[p2.first] > ans) ans = p2.second + m1[p2.first];
        }
        std::cout << ans << '\n';
    }
    return 0;
}