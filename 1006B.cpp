#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,k; std::cin >> n >> k;
    std::vector<std::pair<int,int>> arr(n);
    for(int i{0};i<n;++i){
        std::cin >> arr[i].first;
        arr[i].second = i+1;
    }
    std::sort(arr.rbegin(),arr.rend());
    std::vector<int> res;
    int sum{};
    for(int i{0};i<k;++i){
        res.push_back(arr[i].second);
        sum += arr[i].first;
    }
    std::sort(res.begin(),res.end());
    res[k-1] = n;
    std::cout << sum << '\n';
    for(int i{k-1};i>0;--i){
        res[i] -= res[i-1];
    }
    for(auto val:res) std::cout << val << ' ';
    std::cout << '\n';
    return 0;
}