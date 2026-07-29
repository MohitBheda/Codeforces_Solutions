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

        std::vector<int> myArr{arr};
        std::vector<bool> boolArr(101,false);
        
        std::sort(myArr.begin(),myArr.end());

        for(int i{0};i<n;++i){
            if((i%2) == 0) boolArr[arr[i]] = 0;
            else boolArr[arr[i]] = 1;
        }

        bool awsm{false};

        for(int i{0};i<n;++i){
            if(boolArr[myArr[i]] == 0) myArr[i] = 0;
            else myArr[i] = 1;
        }

        for(int i{1};i<n;++i){
            if(myArr[i-1] == myArr[i]){
                awsm = true;
                break;
            }
        }
        if(awsm) std::cout << "NO\n";
        else std::cout << "YES\n";
    }
    return 0;
}