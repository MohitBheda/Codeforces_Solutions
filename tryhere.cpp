#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    std::vector<int> arr1(n+1),arr2(n+1);
    for(int i{1};i<=n;++i) std::cin >> arr1[i];
    for(int i{1};i<=n;++i) std::cin >> arr2[i];
    std::vector<int> count1(n+1),count2(n+1);
    bool awsm = false;
    for(int i{1};i<=n;++i){
        ++count1[arr1[i]];
        ++count2[arr2[i]];
        if(count1[arr1[i]] >1 || count2[arr2[i]] > 1) awsm = true;
    }
    for(int i{1};i<=n;++i){
        if(count1[i] != count2[i]){
            std::cout << "No\n";
            return 0;
        }
    }
    if(awsm){
        std::cout << "Yes\n";
        return 0;
    }
    int cycles1{},cycles2{};
    std::vector<bool> visited1(n+1,false),visited2(n+1,false);
    for(int i{1};i<=n;++i){
        if(!visited1[i]){
            ++cycles1;
            int curr = i;
            while(!visited1[curr]){
                visited1[curr] = true;
                curr = arr1[curr];
            }
        }
    }
    for(int i{1};i<=n;++i){
        if(!visited2[i]){
            ++cycles2;
            int curr = i;
            while(!visited2[curr]){
                visited2[curr] = true;
                curr = arr2[curr];
            }
        }
    }
    if((cycles1&1) == (cycles2&1)) std::cout << "Yes\n";
    else std::cout << "No\n";
    return 0;
}