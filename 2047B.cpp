#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        std::vector<int> arr(26,0);
        for(int i{0};i<n;++i) ++(arr[str[i]-'a']);
        int max{}; char c{}; int min{n}; char c2{};
        for(int i{0};i<26;++i){
            if(arr[i] > max){
                max = arr[i];
                c = ('a'+i);
            }
            if(arr[i]!=0 && arr[i] <= min){
                min = arr[i];
                c2 = ('a' + i);
            }
        }
        for(int i{0};i<n;++i){
            if(str[i] == c2){
                str[i] = c;
                break;
            }
        }
        std::cout << str << '\n';
    }
    return 0;
}