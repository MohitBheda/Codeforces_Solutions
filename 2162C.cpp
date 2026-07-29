#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int a,b;
        std::cin >> a >> b;
        if(__builtin_clz(a) > __builtin_clz(b)){
            std::cout << -1 << '\n';
        }else if(a == b){
            std::cout << 1 << '\n';
            std::cout << 0 << '\n';
        }else{
            int x{};
            std::vector<int> res;
            for(int i{0};i<31;++i){
                x = (1<<i);
                if((x<=a) && ((x&a)==0)){
                    a+=x;
                    res.push_back(x);
                }
            }
            for(int i{0};i<31;++i){
                x = (1<<i);
                if(x<=a && ((x&b)==0)) res.push_back(x);
            }
            std::cout << res.size() << '\n';
            for(int val:res){
                std::cout << val << ' ';
            }
            std::cout << '\n';
        }
    }
}