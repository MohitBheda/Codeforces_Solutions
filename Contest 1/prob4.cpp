#include <iostream>
#include <vector>

int main(){
    int testCases{};
    std::cin >> testCases;
    for(int i{0};i<testCases;++i){
        int n{};
        std::cin >> n;
        int m{};
        std::cin >> m;
        int h{};
        std::cin >> h;
        
        std::vector<int> arr(n);
        for(int i{0};i < n;++i){
            int num{};
            std::cin >> num;
            arr[i] = num;
        }
        std::vector<int> newArr(arr);
        for(int i{0};i<m;++i){
            int idx{};
            std::cin >> idx;
            int op{};
            std::cin >> op;
            if((newArr[idx-1] + op) >= h){
                newArr[idx-1] = arr[idx-1];
            }else{
                newArr[idx-1] += op;
            }
        }
        for(int i{0};i<n;++i){
            std::cout << newArr[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}