#include <iostream>

int main(){
    int t{};
    std::cin >> t;
    while(t--){
        int n,m,x,y;
        std::cin >> n >> m >> x >> y;
        int crossings{};
        for(int i{0};i<n;++i){
            int ni;
            std::cin >> ni;
            if(ni <= y) ++crossings;
        }
        for(int i{0};i<m;++i){
            int mi;
            std::cin >> mi;
            if(mi <= x) ++crossings;
        }
        std::cout << crossings << '\n';
    }
}