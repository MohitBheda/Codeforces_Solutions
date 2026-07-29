#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int count{};
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }

        for(int i{1};i<n;i+=2){
            if(arr[i] == (7-arr[i-1])){
                ++count;
            }else if(arr[i] == arr[i-1]) ++count;
        }

        std::cout << count << '\n';
    }
    return 0;
}