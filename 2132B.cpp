#include <iostream>
#include <cmath>

using ll = long long int;

int main(){
    int testCases{};
    std::cin >> testCases;
    for(int i{0}; i<testCases; ++i){
        ll num{};
        std::cin >> num;
        int digits {static_cast<int>(floor(log10l(num)-(1e-12))) + 1};

        int count{};
        ll arr[digits] = {0};
        for(int j{0}; j<digits;++j){
            ll x {};
            x = (1 + powl(10,digits - j));
            if(!(num % x)){
                arr[count] = num / (x);
                ++count;
            }
        }
        std::cout << count << '\n';
        for(int k{0};k<count;++k){
            std::cout << arr[k] << ' ';
        }
        if(count) std::cout << '\n';
    }
    return 0;
}