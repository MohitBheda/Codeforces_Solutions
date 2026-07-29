#include <bits/stdc++.h>

bool isPossible(int n,std::vector<int>& arr,int days){
    int sum{};
    for(int i{0};i<arr.size();++i){
        sum += arr[i]/days;
    }
    return (sum>=n);
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,m; std::cin >> n >> m;
    std::map<int,int> map;
    for(int i{0};i<m;++i){
        int temp; std::cin >> temp;
        map[temp]++;
    }
    std::vector<int> arr;
    for(auto& p:map) arr.push_back(p.second);
    int low{1},high{100};
    int ans{0};
    while(low<=high){
        int mid = (low + ((high-low)/2));
        if(isPossible(n,arr,mid)){
            ans = mid;
            low = mid+1;
        }else high = mid-1;
    }
    std::cout << ans << '\n';
    return 0;
}