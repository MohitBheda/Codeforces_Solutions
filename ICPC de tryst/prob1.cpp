#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::map<ll,ll> m;
        for(ll i{0};i<n;++i){
            ll temp; std::cin >> temp;
            m[temp]++;
        }
        ll oddCount{},temp{};
        std::vector<ll> arr;
        for(auto p:m){
            if(p.second & 1) ++oddCount;
            if(p.second >=2) temp += p.first;
            if(p.second == 1) arr.push_back(p.first);
        }
        ll aliceScore{},bobScore{};
        if(oddCount&1) aliceScore += temp;
        else bobScore += temp;
        std::sort(arr.rbegin(),arr.rend());
        bool aliceTurn = true;
        for(auto val:arr){
            if(aliceTurn) aliceScore += val;
            else bobScore += val;
            aliceTurn = !aliceTurn;
        }
        std::cout << aliceScore << ' ' << bobScore << '\n';
    }
    return 0;
}