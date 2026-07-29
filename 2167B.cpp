#include <iostream>
#include <vector>

int main(){
    int t{};
    std::cin >> t;
    while(t--){
        int n{};
        std::cin >> n;
        
        std::vector<int> chars(26,0);
        
        for(int i{0};i<n;++i){
            char c{};
            std::cin >> c;
            ++(chars[c - 'a']);
        }

        

        for(int i{0};i<n;++i){
            char c{};
            std::cin >> c;
            --(chars[c - 'a']);
        }

        bool printYes{true};

        for(int i{0};i<26;++i){
            if(chars[i] != 0){
                printYes = false;
                break;
            }
        }

        if(printYes) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}