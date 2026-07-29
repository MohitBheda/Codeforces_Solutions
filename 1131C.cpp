#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    std::vector<int> arr(n);
    for(int i{0};i<n;++i) std::cin >> arr[i];
    std::sort(arr.begin(),arr.end());
    std::vector<int> res(n);
    int curr{0};
    for(int i{0};i<n;i+=2){
        res[curr] = arr[i];
        if(i+1 < n){
            res[n-curr-1] = arr[i+1];
        }
        ++curr;
    }
    for(auto val:res) std::cout << val << ' ';
    std::cout << '\n';            
    return 0;
}