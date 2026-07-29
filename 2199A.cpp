#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int k; std::cin >> k;
        int a1,b1,a2,b2; std::cin >> a1 >> b1 >> a2 >> b2;
        int aliceScore{a1+a2}; int bobScore{b1+b2};
        int aliceWon{};int bobWon{};
        (a1>b1)?(++aliceWon):(++bobWon);
        (a2>b2)?(++aliceWon):(++bobWon);
        int awsm{false};
        if(bobScore>=aliceScore) awsm = true;
        else if(bobScore<aliceScore){
            if(bobScore+k>aliceScore) awsm = true;
            else if(bobScore+k==aliceScore){
                if(bobWon>aliceWon) awsm = true;
            }
        }
    }
    return 0;
}