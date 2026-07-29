#include <iostream>

int main(){
    int cases{};
    std::cin >> cases;
    for(int i{0};i<cases;++i){
        int count{0};
        int a{};
        std::cin >> a;
        int b{};
        std::cin >> b;
        int n{};
        std::cin >> n;
        int m{n};
        bool previousabym {false};
        bool firstCount{true};
        if(b >= a){
            count = 1;
            std::cout << count << '\n';
            continue;
        }
        int j{1};
        int till{};
        while(1){
            if((a/j)>b){
                till = j;
                break;
            }
            ++j;
        }
        while(m>0){
            int len{( static_cast<double>(b) < (static_cast<double>(a)/m) ? b : static_cast<double>(a)/m)};
            if(len < b){
                ++count;
                m = till;
            }else{
                if(!firstCount && (static_cast<double>(a)/m) == static_cast<double>(b)){
                    --m;
                    continue;
                }
                ++count;
                --m;
                break;
            }
            firstCount = false;
        }
        std::cout << count << '\n';
    }
    return 0;
}