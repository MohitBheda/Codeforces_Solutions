#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,a;
        std::cin >> n >> a;
        int count{};
        int temp{};
        for(int i{0};i<n;++i){
            std::cin >> temp;
            if(temp > a) ++count;
            else if(temp < a) --count;
        }
        int num{};
        
        if(count > 0) num = a+1;
        else num = a-1;

        std::cout << num << '\n';

    }
    return 0;
}