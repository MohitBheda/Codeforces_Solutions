#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.rbegin(),arr.rend());
        ll y = arr[1];
        ll x = arr[0];
        ll ansx = x; ll ansy = y;
        bool awsm{true};
        for(int i{2};i<n;++i){
            ll temp = x%y;
            if(temp != arr[i]){
                std::cout << -1 << '\n';
                awsm = false;
                break;
            }
            x = y; y = temp;
        }
        if(awsm) std::cout << ansx << ' ' << ansy << '\n';
    }
    return 0;
}