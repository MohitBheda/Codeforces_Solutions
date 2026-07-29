#include <bits/stdc++.h>

std::vector<int> arr;

int main(){

    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    for(int i{1};i<1e6;++i){
        int temp = i;
        while(temp%10 == 0) temp/=10;
        if(temp < 10) arr.push_back(i);
    }
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        int count{};
        int i{0};
        while(arr[i++] <= n) ++count;
        std::cout << count << '\n';
    }
    return 0;
}