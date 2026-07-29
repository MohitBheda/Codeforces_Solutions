#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<int> myArr(n);
        myArr[n-1] = n-1;
        for(int i{n-2};i>=0;--i){
            if(arr[i]!=arr[i+1]) myArr[i] = i;
            else myArr[i] = myArr[i+1];
        }
        int q; std::cin >> q;
        while(q--){
            int l,r; std::cin >> l >> r;
            --l; --r;
            if(r > myArr[l]){
                std::cout << l+1 << ' ' << myArr[l]+2 << '\n';
            }else{
                std::cout << -1 << ' ' << -1 << '\n';
            }
        }
        std::cout << '\n';
    }
    return 0;
}