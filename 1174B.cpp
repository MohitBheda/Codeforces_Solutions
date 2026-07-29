#include <bits/stdc++.h>

int main(){
    int n; std::cin >> n;
    std::vector<int> arr(n);
    bool odd{false},even{false};
    for(int i{0};i<n;++i){
        std::cin >> arr[i];
        if(arr[i]&1) odd = true;
        else even = true;
    }
    if(odd && even) std::sort(arr.begin(),arr.end());
    for(int i{0};i<n;++i) std::cout << arr[i] << ' ';
    std::cout << '\n';
    return 0;
}