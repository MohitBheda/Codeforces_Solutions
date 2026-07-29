#include <bits/stdc++.h>

int main(){
    int n; std::cin >> n;
    std::vector<int> arr(n);
    for(int i{0};i<n;++i) std::cin >> arr[i];
    std::vector<std::pair<int,int>> ps(n+1);
    ps[0] = {0,0};
    for(int i{1};i<=n;++i){
        ps[i].first = ps[i-1].first + ((i&1) ? arr[i-1] : 0);
        ps[i].second = ps[i-1].second + ((i&1) ? 0 : arr[i-1]);
    }
    std::vector<std::pair<int,int>> ss(n+1);
    ss[n] = {0,0};
    for(int i{n-1};i>=0;--i){
        ss[i].first = ss[i+1].first + (!(i&1) ? arr[i] : 0);
        ss[i].second = ss[i+1].second + (!(i&1) ? 0 : arr[i]);
    }
    
    int count{};
    for(int i{0};i<n;++i){
        if(ps[i].first + ss[i+1].second == ps[i].second + ss[i+1].first) ++count;
    }
    std::cout << count << '\n';
    return 0;
}