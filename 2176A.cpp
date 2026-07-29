#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }

        int currMax{arr[0]};
        int count{};

        for(int i{0};i<n;++i){
            if(arr[i] < currMax){
                ++count;
            }else if(arr[i] > currMax){
                currMax = arr[i];
            }
        }

        std::cout << count << '\n';
    }
    return 0;
}