#include <bits/stdc++.h>

int main(){
    int n; std::cin >> n;
    std::vector<int> arr(n+1,0);
    for(int i{1};i<=n;++i) std::cin >> arr[i];
    std::vector<int> myArr(n,0);
    for(int i{1};i<=n;++i) myArr[i-1] = arr[i] - arr[i-1];
    std::set<int> possibleLens;
    std::vector<int> currArr;
    for(int i{0};i<n;++i){
        currArr.push_back(myArr[i]);
        bool awsm{true};
        for(int j{0};j<n;++j){
            if(arr[j+1] != arr[j] + currArr[j % currArr.size()]){
                awsm = false;
                break;
            }
        }
        if(awsm) possibleLens.insert(i+1);
    }
    std::cout << possibleLens.size() << '\n';
    for(auto len:possibleLens) std::cout << len << ' ';
    std::cout << '\n';
    return 0;
}