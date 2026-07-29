#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,m;
        std::cin >> n >> m;
        bool awsm{true};
        int currTime{};
        int score{};
        for(int i{0};i<n;++i){
            int a,b;
            std::cin >> a >> b;
            while(currTime < a-1){
                ++currTime;
                ++score;
            }
            if(awsm){
                if(((a%2 == 0) && b==0) || ((a&1) && b==1)){
                    ++currTime;
                    ++score;
                }else{
                    ++currTime;
                    awsm=false;
                }
            }else{
                if(((a%2 == 0) && b==1) || ((a&1) && b==0)){
                    ++currTime;
                    ++score;
                }else{
                    ++currTime;
                    awsm=true;
                }
            }
        }

        if(currTime < m){
            score += m-currTime;
        }

        std::cout << score << '\n';
    }
    return 0;
}