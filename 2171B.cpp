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

        if(arr[0]==-1 && arr[n-1] == -1){
            arr[0] = 0;
            arr[n-1] = 0;
        }else if(arr[0] == -1){
            arr[0] = arr[n-1];
        }else if(arr[n-1] == -1){
            arr[n-1] = arr[0];
        }

        for(int i{0};i<n;++i){
            if(arr[i] == -1) arr[i] = 0;
        }

        int sum{arr[n-1] - arr[0]};
        std::cout << abs(sum) << '\n';
        for(int i{0};i<n;++i){
            std::cout << arr[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}