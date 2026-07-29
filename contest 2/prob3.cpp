#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,q;
        std::cin >> n >> q;
        std::vector<int> arr1(n,0);
        std::vector<int> arr2(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr1[i];
        }
        for(int i{0};i<n;++i){
            std::cin >> arr2[i];
        }

        for(int i{n-1};i>=0;--i){
            if(i == (n-1)){
                if(arr2[i] > arr1[i]){
                    arr1[i] = arr2[i];
                }
            }else{
                int temp{std::max(arr1[i+1],arr2[i])};
                if(temp > arr1[i]) arr1[i] = temp;
            }

        }
        std::vector<int> res(q,0);
        for(int i{0};i<q;++i){
            int l,r;
            std::cin >> l >> r;
            int sum{};
            for(int j{l-1};j<=(r-1);++j){
                sum += arr1[j];
            }
            res[i] = sum;
        }
        for(int i{0};i<q;++i){
            std::cout << res[i] << ' ';
        }
        std::cout << '\n';
    }
}