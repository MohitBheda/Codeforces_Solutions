#include <iostream>

int main(){
    int testCases{};
    std::cin >> testCases;
    for(int i{0};i<testCases;++i){
        int n{};
        std::cin >> n;
        int max{INT_MIN};
        for(int i{0};i<n;++i){
            int currNum{};
            std::cin >> currNum;
            if(currNum > max){
                max = currNum;
            }
        }
        std::cout << max * n << '\n';
    }
    return 0;
}