#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }

        bool awsm{false};

        for(int i{0};i<(n/2);++i){
            if(arr[i] != i+1){
                if(arr[i] != (2*(i+1))){
                    awsm = true;
                    break;
                }
                if(arr[(2*(i+1))-1] != (i+1)){
                    awsm = true;
                    break;
                }else{
                    std::swap(arr[i],arr[(2*(i+1))-1]);
                }
            }
        }
        for(int i{n/2};i<n;++i){
            if(arr[i] != i+1){
                awsm = true;
                break;
            }  
        }

        if(awsm) std::cout << "NO\n";
        else std::cout << "YES\n";
    }
    return 0;
}