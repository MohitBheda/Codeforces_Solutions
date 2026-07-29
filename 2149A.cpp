#include <iostream>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int zeroesCount{};
        int negOneCount{};
        int n;
        std::cin >> n;
        for(int i{0};i<n;++i){
            int temp;
            std::cin >> temp;
            if(temp == 1) continue;
            else if(temp == -1) ++negOneCount;
            else ++zeroesCount; 
        }

        std::cout << zeroesCount + 2 * (negOneCount % 2) << '\n';
    }
    return 0;
}