#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int min{k};
        int c4{0};
        for(int i{0};i<n;++i){
            if((arr[i] % k) == 0){
                min = 0;
                break;
            }
            if(k==4 && (arr[i]%2)==0) ++c4;
            if(k==4 && c4>=2){
                min = 0;
                break;
            }
            min = std::min(min,k-(arr[i]%k));
        }
        if(k == 4 && n > 1) min = std::min(min,(2-c4)>=0?(2-c4):0);
        std::cout << min << '\n';
    }
    return 0;
}