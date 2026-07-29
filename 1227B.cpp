#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        bool awsm{true};
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
            if(arr[i] < i+1) awsm = false;
        }
        if(!awsm){
            std::cout << -1 << '\n';
            continue;
        }
        std::vector<bool> nums(n+1,false);
        int last{1};
        int max{};
        for(int i{0};i<n;++i){
            if(arr[i] > max){
                max = arr[i];
                if(max == i+1) last++;
                nums[arr[i]] = true;
                std::cout << arr[i] << ' ';
            }else{
                nums[last] = true;
                std::cout << last << ' ';
                while(last<n && nums[last]) ++last;
            }
        }
        std::cout << '\n';
    }
    return 0;
}