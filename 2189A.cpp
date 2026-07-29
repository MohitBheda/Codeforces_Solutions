#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,l,h;
        std::cin >> n >> h >> l;
        std::vector<int> arr(n,0);
        std::vector<int> myArr(1024,0);
        int temp{};
        int temp2{};
        for(int i{0};i<n;++i){
            int a{};
            std::cin >> a;
            if(a>h && a>l) continue;
            else if(a<=h && a<=l) ++temp;
            else ++temp2;
        }

        int res{};
        
        res = (temp>=temp2) ? ((temp+temp2)/2) : temp;

        std::cout << res << '\n';
    }
    return 0;
}