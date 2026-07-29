#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,x,y;
        std::cin >> n >> x >> y;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        int first{x};
        int second{y-1};
        int min{0};
        int minIdx{};
        for(int i{first};i<=second;++i){
            if(arr[i] > min){
                min = arr[i];
                minIdx = i-first;
            }
        }

        int nums{y-x};
        int temp{nums-minIdx};
        std::vector<int> myArr(nums,0);
        for(int i{first},j=0;i<=second;++i,++j){
            myArr[(j+temp)%nums] = arr[i];
        }
        for(int i{first},j=0;i<=second;++i,++j){
            arr[i] = myArr[j];
        }
        if(first > 0 && second < n-1){
            if(arr[first-1] > arr[second+1]){
                std::swap(arr[first-1],arr[second+1]);
            }
        }

        for(int i{0};i<n;++i){
            std::cout << arr[i] << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}