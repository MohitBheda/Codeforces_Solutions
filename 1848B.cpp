#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        std::vector<std::pair<int,int>> myArr(k+1,{0,0});
        std::vector<int> last(k+1,-1);
        for(int i{0};i<n;++i){
            int temp = i - last[arr[i]] -1;
            if(temp>myArr[arr[i]].first){
                myArr[arr[i]].second = myArr[arr[i]].first;
                myArr[arr[i]].first = temp;
            }else if(temp > myArr[arr[i]].second) myArr[arr[i]].second = temp;
            last[arr[i]] = i;
        }
        for(int i{1};i<=k;++i){
            int temp = n-1-last[i];
            if(temp>myArr[i].first){
                myArr[i].second = myArr[i].first;
                myArr[i].first = temp;
            }else if(temp > myArr[i].second) myArr[i].second = temp;
        }
        int ans = n;
        for(int i{1};i<=k;++i){
            int temp = std::max(myArr[i].first/2,myArr[i].second);
            ans = std::min(ans,temp);
        }
        std::cout << ans << '\n';
    }
    return 0;
}