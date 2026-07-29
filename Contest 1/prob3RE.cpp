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
        for(int i{0};i<num;++i){
            int currNum{};
            std::cin >> currNum;
            arr[i] = currNum;
        }
        sort(arr.begin(),arr.end());
        int maxseq{1};
        int currseq{1};
        for(int i{1};i<num;++i){
            if(arr[i] == arr[i-1]){
                continue;
            }
            if(arr[i] - 1 == arr[i-1]){
                ++currseq;
            }else{
                if(currseq > maxseq) maxseq = currseq;
                currseq = 1;
            }
        }
        if(currseq > maxseq) maxseq = currseq;
        std::cout << maxseq << '\n';
    }
    return 0;
}