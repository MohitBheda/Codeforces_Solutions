#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int temp{2};
        int temp2{2};
        std::vector<int> arr(n,1);
        arr[0] = 1;
        while(temp<=n){
            for(int i{1};i<n;i+=temp2){
                arr[i] = temp;
            }
        }
        std::cout << '\n';
    }
    return 0;
}