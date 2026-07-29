#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    int testCases{};
    std::cin >> testCases;
    for(int i{0}; i<testCases; ++i){
        int num{};
        std::cin >> num;
        std::vector<int> allColors(num);
        int distinctColors{1};
        int awsmIndex{};
        for(int j{0};j<num;++j){
            std::cin >> allColors[j];
        }
    
        sort(allColors.begin(),allColors.end());
        for(int i{1};i<num;++i){
            if(allColors[i] != allColors[i-1]){
                ++distinctColors;
            }
        }

        int high{num-1};
        int low{0};
        awsmIndex = 0;
        while(high>=low){
            int mid{low + ((high-low)/2)};
            if(allColors[mid] == distinctColors){
                awsmIndex = distinctColors;
                break;
            }
            if(allColors[mid] < distinctColors){
                low = mid+1;
                continue;
            }
            if(allColors[mid] > distinctColors){
                awsmIndex = allColors[mid];
                high = mid-1;
                continue;
            }
        }
        std::cout << awsmIndex << '\n';
    }
}