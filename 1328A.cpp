#include <iostream>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int a{};
        std::cin >> a;
        int b{};
        std::cin >> b;
        int rem{a % b};
        if(!rem){
            std::cout << 0 << '\n';
            continue;
        }
        std::cout << b - rem << '\n';
    }
    return 0;
}