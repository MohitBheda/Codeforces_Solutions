#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int max{};
        while(n--){
            int temp{};
            std::cin >> temp;
            if(temp > max){
                max = temp;
            }
        }
        std::cout << max << '\n';
    }
    return 0;
}