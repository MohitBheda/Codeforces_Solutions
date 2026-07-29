#include <bits/stdc++.h>

using ll = long long int;

int main(){
    int t;
    std::cin >> t;
    while(t--){
        std::string x{""};
        std::cin >> x;

        int len = x.length();
        std::vector<int> arr(len,0);

        int sum{};

        int temp = x[0] - '0';
        int cnt{};

        for(int i{0};i<len;++i){
            arr[i] = x[i] - '0';
            sum += arr[i];
            if(arr[i] == temp) ++cnt;
        }

        std::sort(arr.begin(),arr.end());
        int idx{1};
        int res{};
        while(sum > 9){
            sum -= arr[len-(idx)];
            if(arr[len-idx] == temp){
                --cnt;
                if(cnt == 0){
                    ++sum;
                }
            }
            ++idx;
            ++res;
        }
            

        std::cout << res << '\n';
    }
    return 0;
}