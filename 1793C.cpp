#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int currMin{1},currMax{n};
        int l{0},r{n-1};
        bool awsm{false};
        while(l<=r){
            if(arr[l] == currMin){
                l++;
                currMin++;
            }else if(arr[l] == currMax){
                l++;
                currMax--;
            }else if(arr[r] == currMin){
                r--;
                currMin++;
            }else if(arr[r] == currMax){
                r--;
                currMax--;
            }else{
                awsm = true;
                break;
            }
        }
        if(awsm) std::cout << l+1 << ' ' << r+1 << '\n';
        else std::cout << -1 << '\n';
    }
    return 0;
}