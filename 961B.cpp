#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,k; std::cin >> n >> k;
    std::vector<int> arr(n),isAwake(n);
    for(int i{0};i<n;++i) std::cin >> arr[i];
    for(int i{0};i<n;++i) std::cin >> isAwake[i];
    int count{};
    for(int i{0};i<n;++i){
        if(isAwake[i] == 1){
            count += arr[i];
        }
    }
    int max{};
    int currSum{};
    for(int i{0};i<k;++i){
        if(isAwake[i] == 0) currSum += arr[i];
    }
    max = std::max(max,currSum);
    int right{k},left{};
    while(right<n){
        if(isAwake[right] == 0) currSum += arr[right];
        if(isAwake[left] == 0) currSum -= arr[left];
        max = std::max(currSum,max);
        ++left;
        ++right;
    }
    count += max;
    std::cout << count << '\n';
    return 0;
}