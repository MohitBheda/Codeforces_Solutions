#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,k;
        std::cin >> n >> k; 
        std::vector<bool> myArr(n+1,false);
        int num{};
        int kExtra{};
        for(int i{0};i<n;++i){
            std::cin >> num;
            if(myArr[num] == false) myArr[num] = true;
            if(num == k) ++kExtra;
        }

        int ops{};
        for(int i{0};i<k;++i){
            if(myArr[i] == false){
                if(kExtra>0) --kExtra;
                ++ops;
            }
        }

        if(myArr[k] == true) ops += kExtra;

        std::cout << ops << '\n';
    }
    return 0;
}