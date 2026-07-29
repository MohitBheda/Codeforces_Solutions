#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        std::vector<std::vector<char>> arr(10,std::vector<char>(10));
        int count{};
        for(int i{0};i<10;++i){
            for(int j{0};j<10;++j){
                std::cin >> arr[i][j];
                if(arr[i][j] != '.'){
                    if(i==0 || i==9 || j==0||j==9) count += 1;
                    else if(i==1 || i==8 || j == 1 || j==8) count+= 2;
                    else if(i==2 || i==7 || j==2 || j==7) count+=3;
                    else if(i == 3 || i == 6 || j == 3 || j == 6) count+=4;
                    else count += 5;
                }
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}