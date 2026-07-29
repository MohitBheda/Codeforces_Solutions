#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr1(n),arr2(n);
        for(int i{0};i<n;++i) std::cin >> arr1[i];
        for(int i{0};i<n;++i) std::cin >> arr2[i];
        int l{},r{n-1};
        while(l<n && arr1[l] == arr2[l]) ++l;
        while(r>=0 && arr1[r] == arr2[r]) --r;
        while(l>0 && arr2[l-1] <= arr2[l]) --l;
        while(r<n-1 && arr2[r+1] >= arr2[r]) ++r;
        std::cout << l+1 << ' ' << r+1 << '\n';
    }
    return 0;
}