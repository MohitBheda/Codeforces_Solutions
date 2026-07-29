#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        ll k = (n * (n-1))/2;
        std::vector<int> arr(k);
        for(int i{0};i<k;++i) std::cin >> arr[i];
        std::sort(arr.begin(),arr.end());
        int temp = n;
        std::vector<int> res;
        for(int i{0};i<k;i+=temp){
            --temp;
            int curr = arr[i];
            res.push_back(curr);
        }
        res.push_back(res[res.size()-1]);
        for(auto val:res) std::cout << val << ' ';
        std::cout << '\n';
    }
    return 0;
}