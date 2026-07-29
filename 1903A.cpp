#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int k,n; std::cin >> k >> n;
        std::vector<int> arr(k);
        for(int i{0};i<k;++i) std::cin >> arr[i];
        if(n>1) std::cout << "YES\n";
        else{
            if(std::is_sorted(arr.begin(),arr.end())) std::cout << "YES\n";
            else std::cout << "NO\n";
        }
    }
    return 0;
}