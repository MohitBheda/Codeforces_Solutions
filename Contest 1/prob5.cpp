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
        int k{};
        std::cin >> k;
        std::vector<int> robos(n);
        for(int j{0}; j < n; ++j){
            int temp{};
            std::cin >> temp;
            robos[j] = temp;
        }

        std::vector<bool> spikes(2e5,false);
        for(int j{0}; j < m; ++j){
            int temp{};
            std::cin >> temp;
            spikes[temp] = true;
        }
        
        int roboCount{n};
        std::vector<bool> died(n,false);
        for(int j{0}; j<k; ++j){
            char inst{};
            std::cin >> inst;
            if(inst == 'L'){
                for(int k{0};k<n;++k){
                    robos[k] -= 1;
                    if(robos[k]>=0 && spikes[robos[k]] && !(died[k])){
                        --roboCount;
                        died[k] = true;
                    }
                }
            }else{
                for(int k{0};k<n;++k){
                    robos[k] += 1;
                    if(robos[k]>=0 && spikes[robos[k]] && !(died[k])){
                        --roboCount;
                        died[k] = true;
                    }
                }
            }
            std::cout << roboCount << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}