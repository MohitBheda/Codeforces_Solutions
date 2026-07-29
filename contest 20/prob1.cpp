#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int k; std::cin >> k;
        std::vector<int> arr(k);
        for(int i{0};i<k;++i) std::cin >> arr[i];
        bool awsm = false;
        int twos{};
        for(int i{0};i<k;++i){
            if(arr[i] >= 3){
                awsm = true;
                break;
            }
            if(arr[i]==2){
                ++twos;
            }
            if(twos>=2){
                awsm=true;
                break;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}