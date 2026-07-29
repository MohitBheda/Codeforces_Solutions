#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,x,y; std::cin >> n >> x >> y;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int gcd = std::gcd(x,y);
        bool awsm{true};
        for(int i{0};i<n;++i){
            if((arr[i]-(i+1)) % gcd != 0){
                awsm = false;
                break;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}