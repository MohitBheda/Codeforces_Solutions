#include <iostream>
#include <string>
#include <cstring>

int main(){
    int queries{};
    std::cin >> queries;

    for(int i{0}; i<queries;++i){
        std::string a{};
        std::cin >> a;
        std::string b{};
        std::cin >> b;
        if(a == b){
            std::cout << "YES\n";
            continue;
        }
        if(a.length() == 1) {
            std::cout << "NO\n";
            continue;
        }
        
        bool printedYes{false};
        for(int j{0};j<a.length();++j){
            bool checked{false};
            for(int k{0};k<b.length(); ++k){
                if(a.at(j) == b.at(k)){
                    std::cout << "YES\n";
                    printedYes = true;
                    checked = true;
                    break;
                }
            }
            if(checked) break;
        }
        if(!printedYes) std::cout << "NO\n";
    }
}