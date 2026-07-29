#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }

        int count{1};
        bool awsm{false};
        std::pair range{0,0};
        for(int i{1};i<n;++i){
            if(arr[i]==arr[i-1] || arr[i]==arr[i-1]+1){
                if(!awsm){
                    range.first = arr[i-1];
                    range.second = arr[i];
                    awsm = true;
                }else range.second = arr[i];
            }else{
                if(awsm){
                    if(arr[i] > range.first && arr[i] <= range.second){
                        awsm = false;
                        continue;
                    }
                }
                ++count; 
                awsm = false;
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}