#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        bool allneg{true}; int idx{};
        for(int i{0};i<n;++i){
            if(arr[i] > 0){
                idx = i;
                allneg = false;
                break;
            }
        }
        std::vector<std::pair<int,int>> res;
        if(!allneg){
            while(arr[idx] < 40){
                arr[idx] += arr[idx];
                res.push_back({idx+1,idx+1});
            }
            while(arr[0] < 40){
                arr[0] += arr[idx];
                res.push_back({1,idx+1});
            }
            for(int i{1};i<n;++i){
                arr[i] += arr[i-1];
                arr[i] += arr[i-1];
                res.push_back({i+1,i});
                res.push_back({i+1,i});
            }
        }else{
            int myIdx{};
            for(int i{n-1};i>=0;--i){
                if(arr[i] != 0){ myIdx = i; break;}
            }
            while(arr[myIdx] > -40){
                if(arr[myIdx] == 0)break;
                arr[myIdx] += arr[myIdx];
                res.push_back({myIdx+1,myIdx+1});
            }
            for(int i{myIdx-1};i>=0;--i){
                arr[i] += arr[i+1];
                arr[i] += arr[i+1];
                res.push_back({i+1,i+2});
                res.push_back({i+1,i+2});
            }
        }
        std::cout << res.size() << '\n';
        for(auto op:res){
            std::cout << op.first << ' ' << op.second << '\n';
        }
    }
    return 0;
}