#include <bits/stdc++.h>
#include <algorithm>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        int idx{};
        while(true){
           if((arr[idx] != (n-idx)) || (idx == n-1)){
            break;
           }
           idx++;
        }
        int currIdx{};
        for(int i{0};i<n;++i){
            if(arr[i] == (n-idx)){
                currIdx = i;
            }
        }

        reverse(arr.begin()+idx,arr.begin()+currIdx+1);
        for(int i{0};i<n;++i){
            std::cout << arr[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}