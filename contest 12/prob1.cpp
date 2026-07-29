#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        int count{};
        if(n&1){
            int mid = arr[n/2];
            for(int i{0};i<n/2;++i){
                if(arr[i] == mid && arr[n-i-1] == mid) continue;
                ++count;
            }
        }else{
            int mid1 = arr[n/2];
            int mid2 = arr[n/2 - 1];
            int count1{}; int count2{};
            for(int i{0};i<n/2;++i){
                if(arr[i] == mid1 && arr[n-i-1] == mid1) continue;
                ++count1;
            }
            for(int i{0};i<n/2;++i){
                if(arr[i] == mid2 && arr[n-i-1] == mid2) continue;
                ++count2;
            }
            count = std::max(count1,count2);
        }
        std::cout << count << '\n';
    }
    return 0;
}