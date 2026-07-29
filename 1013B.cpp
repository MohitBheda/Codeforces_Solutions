#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,x; std::cin >> n >> x;
    std::vector<int> arr(n);
    std::vector<bool> myArr(100005,false);
    bool awsm{false};
    for(int i{0};i<n;++i){
        std::cin >> arr[i];
        if(myArr[arr[i]]){
            awsm = true;
        }
        myArr[arr[i]] = true;
    }
    if(awsm){
        std::cout << 0 << '\n';
        return 0;
    }
    for(int i{0};i<n;++i){
        int temp = arr[i]&x;
        if(temp!=arr[i] && myArr[temp]){
            awsm = true;
            break;
        }
    }
    if(awsm){
        std::cout << 1 << '\n';
        return 0;
    }
    std::vector<bool> newArr(100005,false);
    for(int i{0};i<n;++i){
        int temp = arr[i]&x;
        if(newArr[temp]){
            awsm = true;
            break;
        }
        newArr[temp] = true;
    }
    if(awsm){
        std::cout << 2 << '\n';
        return 0;
    }
    std::cout << -1 << '\n';
    return 0;
}