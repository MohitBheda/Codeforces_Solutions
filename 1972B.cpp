#include <iostream>
#include <vector>

int main(){
    int t{};
    std::cin >> t;
    while(t--){
        int l{};
        std::cin >> l;
        std::vector<bool> switchStates(l,false);
        for(int i{0};i<l;++i){
            char c{};
            std::cin >> c;
            if(c == 'U') switchStates[i] = true;
        }
        bool answer{0};
        for(int i{0};i<l;++i){
            answer ^= switchStates[i];
        }
        if(answer) std::cout << "YES\n";
        else std::cout << "NO\n";
    }   
    return 0;
}