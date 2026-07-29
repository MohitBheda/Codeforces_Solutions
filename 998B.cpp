#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,b; std::cin >> n >> b;
    std::vector<int> arr(n);
    for(int i{0};i<n;++i) std::cin >> arr[i];
    std::vector<int> myArr(n);
    int oddCount{},evenCount{};
    for(int i{0};i<n;++i){
        if(arr[i]&1) ++oddCount;
        else ++evenCount;
        myArr[i] = oddCount - evenCount;
    }
    std::vector<int> res;
    for(int i{1};i<n-2;i+=2){
        if(myArr[i]==0){
            res.push_back(std::abs(arr[i]-arr[i+1]));
        }
    }
    std::sort(res.begin(),res.end());
    int count{};
    for(auto val:res){
        if(b >= val){
            b -= val;
            ++count;
        }else break;
    }
    std::cout << count << '\n';
    return 0;
}