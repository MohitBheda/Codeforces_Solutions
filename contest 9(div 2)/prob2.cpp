#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int count{1};
        int max{arr[0]};
        for(int i{1};i<n;++i){
            if(arr[i] >= arr[i-1]){
                if(arr[i] >= max){
                    ++count;
                    max = arr[i];
                }
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}