#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,k,p,m; std::cin >> n >> k >> p >> m;
        std::vector<int> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        int pos{p-1};
        int count{};
        int idx{};
        while(m>0){
            if(pos>(k-1)){
                std::sort(arr.begin(),arr.begin()+k);
                while(m>0){
                    for(int i{k-1};i<pos;++i){
                        if(idx >=k) idx = 0;
                        if(arr[i] > arr[idx]) std::swap(arr[i],arr[idx++]);
                        m-=arr[i];
                    }
                    m-=arr[pos];
                    if(m>=0) ++count;
                    else break;
                    for(int i{k};i<n;++i){
                        m-=arr[i];
                    }
                }
            }else{
                if(m>0 && m<=arr[pos]){
                    ++count;
                    m-=arr[pos];
                }
                while(m>0){
                    for(int i{k};i<n;++i){
                        m-=arr[i];
                    }
                    m-=arr[pos];
                    if(m>=0) ++count;
                    else break;
                }
            }
        }
        
        std::cout << count << '\n';
    }
    return 0;
}