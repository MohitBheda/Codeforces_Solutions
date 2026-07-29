#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n+1,0);
        for(int i{1};i<=n;++i) std::cin >> arr[i];
        bool awsm{true};
        for(int i{1};i<=n;++i){
            int r{-1};
            if((arr[i] >= i) && !(arr[i] % i)) r = arr[i]/i;
            else if((arr[i] <= i) && !(i % arr[i])) r = i/arr[i];
            if(r<0 || (r & (r-1))) awsm = false;
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}