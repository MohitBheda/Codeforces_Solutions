#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<std::pair<int,int>> arr1(n),arr2(n),arr3(n);
        for(int i{0};i<n;++i) {std::cin >> arr1[i].first; arr1[i].second = i+1;}
        for(int i{0};i<n;++i) {std::cin >> arr2[i].first; arr2[i].second = i+1;}
        for(int i{0};i<n;++i) {std::cin >> arr3[i].first; arr3[i].second = i+1;}
        std::sort(arr1.rbegin(),arr1.rend());
        std::sort(arr2.rbegin(),arr2.rend());
        std::sort(arr3.rbegin(),arr3.rend());
        int sum{};
        int curr{};
        for(int i{0};i<3;++i){
            for(int j{0};j<3;++j){
                for(int k{0};k<3;++k){
                    if(arr1[i].second != arr2[j].second &&
                       arr1[i].second != arr3[k].second &&
                       arr2[j].second != arr3[k].second){
                        curr = arr1[i].first + arr2[j].first + arr3[k].first;
                        sum = std::max(sum,curr);
                       }
                }
            }
        }
        std::cout << sum << '\n';
    }
    return 0;
}