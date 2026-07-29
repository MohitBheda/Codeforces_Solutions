#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        int temp{0};
        for(int i{0};i<n;++i){
            if(i%2==0)arr[n-i-1] = n-(temp++);
            else arr[n-i-1] = temp;
        }
        for(int i{0};i<n;++i){
            std::cout << arr[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}