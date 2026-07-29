#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,m,k; std::cin >> n >> m >> k;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        bool awsm{true};
        for(int i{0};i<n-1;++i){
            int needed = arr[i+1] - k;
            if(needed<0) needed = 0;
            if(arr[i] > needed){
                m+= arr[i]-needed;
                arr[i] = needed;
            }
            if(arr[i] < needed){
                if(needed-arr[i] > m){
                    awsm = false;
                    break;
                }
                m -= (needed-arr[i]);
                arr[i] = needed;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}