#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        int temp{n%3};
        std::cout << (temp ? (3-temp):0) << '\n';
    }
    return 0;
}