#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,x,y;
        std::cin >> n >> x >> y;
        std::vector<int> arr(n,0);
        int sum{};
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
            sum += arr[i];
        }

        int temp{x-y};
        if(temp == 0){
            std::cout << sum << '\n';
            continue;
        }

        std::vector<int> remArr(n,0);
        std::vector<int> dArr(n,0);
        for(int i{0};i<n;++i){
            remArr[i] = arr[i] % x;
            dArr[i] = arr[i] / (x*temp);
        }

        int count{};
        int smth{};

        std::vector<int> tempArr(n,0);
        
    }
    return 0;
}