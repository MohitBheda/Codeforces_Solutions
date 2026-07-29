#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::string str; std::cin >> str;
        std::vector<int> arr(26,0);
        for(int i{0};i<n;++i) arr[str[i]-'a']++;
        int myK = k;
        std::sort(arr.begin(),arr.end());
        for(int i{0};i<26;++i){
            if(myK <= 0) break;
            if(arr[i]&1){
                --arr[i];
                --myK;
            }
        }
        for(int i{0};i<26;++i){
            if(myK <=0) break;
            if(arr[i]){
               int temp = (arr[i]>myK) ? myK : arr[i];
               arr[i] -= temp;
               myK -= temp; 
            }
        }
    int oddCount{};
        bool awsm{true};
        for(int i{0};i<26;++i){
            if(arr[i]&1){
                if(!((n-k)&1) || oddCount>1){
                    awsm = false;
                    break;
                }
                ++oddCount;
            }
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}