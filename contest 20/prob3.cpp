#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        int count{n};
        std::map<int,int> m;
        for(int i{0};i<n;++i){
            ++m[arr[i]];
        }
        int ans{}; int temp{m.size()};
        while(count >= k){
            count -= temp;
            for(auto p:m){
                if(p.second>0)--p.second;
                if(p.second == 0){
                    m.erase(p.first);
                    --temp;
                    continue;
                }
            }
        }
        if(count <= 0){
            std::cout << 0 << '\n';
            continue;
        }
        while(count>=0){
            std::cout << count << '\n';
            if(count == k) ++ans;
            if((k - (count-temp))%temp == 0) ++ans;
            if((k - (count))%temp == 0) ++ans;
            count -= temp;
            for(auto p:m){
                if(p.second >0)--p.second;
                if(p.second == 0){ m.erase(p.first); --temp; continue;}
            }
            std::cout << "size " << temp << '\n';
            for(auto p:m) std::cout << p.first << ' ' << p.second << '\n';
        }
        std::cout << ans << '\n';
    }
    return 0;
}