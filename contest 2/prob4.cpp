#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        ll n;
        std::cin >> n;
        std::vector<ll> arr1(n,0);
        std::vector<ll> arr2(n,0);
        for(ll i{0};i<n;++i){
            std::cin >> arr1[i];
        }
        for(ll i{0};i<n;++i){
            std::cin >> arr2[i];
        }

        ll count{};
        ll maxx{};
        ll a{};
        while(true){
            if(arr2[a] > maxx) maxx = arr2[a];
            count += arr2[a++];
            if(count>n){
                count -= arr2[--a];
                --a;
                break;
            }
            if(count == n){
                --a;
                break;
            }
        }
        std::vector<ll> myArr;
        for(ll i{0};i<n;++i){
            if(arr1[i] < maxx)continue;
            myArr.push_back(arr1[i]);
        }
        sort(myArr.begin(),myArr.end());
        ll minStr = myArr[0];
        ll swords = myArr.size();
        ll temp1{};
        while(true){
            if(count > swords){
                count -= arr2[a--];
                temp1++;
            }else{
                break;
            }
        }
        if(count < swords){
            minStr = myArr[temp1];
        }
        ll levelsCleared{};
        for(ll i{0};i<=a;++i){
            if(swords && (arr2[i] <= swords)){
                swords -= arr2[i];
                levelsCleared++;
            }else break;
        }
        ll gameScore{minStr * levelsCleared};
        std::cout << gameScore << '\n';
    }
    return 0;
}