#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,c; std::cin >> n >> c;
        std::vector<int> arr1(n),arr2(n);
        for(int i{0};i<n;++i) std::cin >> arr1[i];
        for(int i{0};i<n;++i) std::cin >> arr2[i];
        bool smth{true};
        for(int i{0};i<n;++i){
            if(arr1[i] < arr2[i]){
                smth = false;
                break;
            }
        }
        int ans{};
        int sum1{},sum2{};
        for(int i{0};i<n;++i){
            sum1 += arr1[i];
            sum2 += arr2[i];
        }
        if(smth){
            std::cout << sum1 - sum2 << '\n';
        }else{
            std::sort(arr1.begin(),arr1.end());
            std::sort(arr2.begin(),arr2.end());
            bool awsm = true;
            for(int i{0};i<n;++i){
                if(arr1[i] < arr2[i]){
                    awsm = false;
                    break;
                }
            }
            if(awsm) std::cout << sum1-sum2 + c << '\n';
            else std::cout << -1 << '\n';
        }
    }
    return 0;
}