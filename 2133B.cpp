#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::vector<ll> arr(n,0);
        for(int i{0};i<n;++i){
            std::cin >> arr[i];
        }
        sort(arr.begin(),arr.end());
        int ops{};
        if(!(n%2)){
            ops = (n/2);
        }else{
            ops = (n/2)+1;
        }
        int iter{1};
        ll count{};

        while(ops>0){
            if(iter == n){
                count += arr[0];
                break;
            }
            ll max{arr[n-(iter++)]};
            ll secMax{arr[n-(iter++)]};
            count += max;
            --ops;
        }
        std::cout << count << '\n';
    }
    return 0;
}