#include <iostream>

int main(){
    int testCases{};
    std::cin >> testCases;

    for(int i{0};i<testCases;++i){
        int num{};
        std::cin >> num;
        for(int i{1};i<=num;++i){
            std::cout << i*i << ' ';
        }
        std::cout << '\n';
    }
}