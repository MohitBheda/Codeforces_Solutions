#include <iostream>
#include <vector>

int main(){
    int len{};
    std::cin >> len;
    std::vector<int> arr(len);

    for(int i{0}; i<len;++i){
        std::cin >> arr[i];
    }

    if(arr.size() == 1){
        std::cout << 0;
        return 0;
    }

    int max{(arr[0]>=arr[1])?arr[0]:arr[1]};
    int min{(arr[0]<=arr[1])?arr[0]:arr[1]};

    int amazingScores{(arr[0] == arr[1])?0:1};

    if(arr.size() < 3){
        std::cout << amazingScores;
        return 0;
    }
    
    for(int i{2};i<len;++i){
        if(arr[i] > max) {
            max = arr[i];
            ++amazingScores;
        }
        if(arr[i] < min) {
            min = arr[i];
            ++amazingScores;   
        }
    }

    std::cout << amazingScores;
    return 0;
}