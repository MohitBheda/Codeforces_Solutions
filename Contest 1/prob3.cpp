#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    int testCases{};
    std::cin >> testCases;
    for(int i{0};i<testCases;++i){
        int num{};
        std::cin >> num;
        std::vector<int> arr(num,0);
        bool zeroThere{false};
        int x{};
        int MEX{};
        int zeroIdx{-1};
        for(int i{0};i<num;++i){
            int currNum{};
            std::cin >> currNum;
            arr[i] = currNum;
            if(currNum == 0) zeroThere = true;
        }
        if(arr.size() == 1){
            std::cout << 1 << '\n';
            continue;
        }
        sort(arr.begin(),arr.end());
        if(zeroThere){
            x = 0 - arr[0];
            for(int i{0}; i<num;++i){
                arr[i] += x;
                if(arr[i] == 0) zeroIdx = i;
            }
            int smth{0};
            for(int i{zeroIdx};i<num;++i){
                if(i != (num -1) && (arr[i] == smth || arr[i] == smth+1)){
                    smth = arr[i];
                }else{
                    if(i = num-1) smth = arr[i];
                    MEX = smth+1;
                }
            }
        }else{
            MEX = 1;
        }
        std::cout << MEX << '\n';
    }
}