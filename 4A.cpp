#include <iostream>

int main(){
    int weight{};
    std::cin >> weight;
    if(weight>0 && !(weight & 1) && weight !=2) std::cout << "YES\n";
    else std::cout << "NO\n";
    return 0;
}