#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,m; std::cin >> n >> m;
    std::vector<ll> arr(n);
    std::vector<std::vector<ll>> rem(n);
    for(ll i{0};i<n;++i){
        std::cin >> arr[i];
        rem[arr[i]%m].push_back(i);
    }
    ll awsm = n/m;
    ll count{};
    std::stack<int> st;
    for(ll i{0};i<2*m;++i){
        ll curr = i%m;
        while(rem[curr].size()>awsm){
            st.push(rem[curr].back());
            rem[curr].pop_back();
        }
        while(!st.empty() && rem[curr].size() < awsm){
            ll idx = st.top();
            st.pop();
            ll temp = arr[idx]%m;
            ll add = (m+curr-temp)%m;
            count += add;
            arr[idx]+=add;
            rem[curr].push_back(idx);
        }
    }
    std::cout << count << '\n';
    for(auto val:arr) std::cout << val << ' ';
    std::cout << '\n';
    return 0;
}