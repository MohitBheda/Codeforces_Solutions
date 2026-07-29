#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int curr{0};
        bool part1 = false,part2=false,part3=false;
        for(int i{0};i<3;++i){
            int ones{},twos{},threes{};
            while(curr<n){
                if(arr[curr] == 1) ++ones;
                else if(arr[curr] == 2) ++twos;
                else ++threes;
                ++curr;
                if(i == 0){
                    if(ones>=(twos+threes)){
                        while((ones > (twos+threes)) && (arr[curr] == 3)){
                            if(arr[curr]==3)++threes;
                            else ++twos;
                            ++curr;
                        }
                        part1 = true;
                        break;
                    }
                }else if(i==1){
                    if((ones+twos) >= threes){
                        part2 = true;
                        break;
                    }
                }else{
                    part3=true;
                    break;
                }
            }
        }
        if(part1 && part2 && part3) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}