#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        while(true){
            bool swapped{false};
            for(int i{1};i<n-1;++i){
                if(arr[i-1] < arr[i] && arr[i+1] < arr[i]){
                    std::swap(arr[i],arr[i+1]);
                    swapped = true;
                }
            }
            if(!swapped) break;
        }
        if(std::is_sorted(arr.begin(),arr.end())) std::cout << "YES\n";
        else std::cout << "NO\n"; 
    }
    return 0;
}