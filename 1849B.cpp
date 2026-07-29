#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<std::pair<int,int>> myArr(n);
        for(int i{0};i<n;++i){
            myArr[i].first = (arr[i] % k == 0) ? k : arr[i]%k;
            myArr[i].second = i+1;
        }
        std::sort(myArr.begin(),myArr.end(),[](const auto& a, const auto& b){
            if(a.first == b.first){
                return a.second < b.second;
            }
            return a.first > b.first;
        });
        for(int i{0};i<n;++i) std::cout << myArr[i].second << ' ';
        std::cout << '\n';
    }
    return 0;
}