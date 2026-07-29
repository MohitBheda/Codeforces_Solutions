#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        int count{2};
        int available{0};
        for(int i{1};i<n;++i){
            if(str[i] != str[i-1]){
                available = count-2;
            }else{
                if(available) --available;
                else ++count;
            }
        }
        std::cout << count << '\n';
    }
    return 0;
}