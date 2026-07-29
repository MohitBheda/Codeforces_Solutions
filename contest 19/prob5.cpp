#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::string str; std::cin >> str;
        std::vector<int> prefix_ones(n),suffix_zeroes(n);
        prefix_ones[0] = (str[0] == '1');
        suffix_zeroes[n-1] = (str[n-1] == '0');
        bool awsm = false;
        for(int i{1};i<n;++i){
            prefix_ones[i] = prefix_ones[i-1] + (str[i] == '1');
            if(str[i] == '0' && prefix_ones[i]&1) awsm = true;
        }
        for(int i{n-2};i>=0;--i){
            suffix_zeroes[i] = suffix_zeroes[i+1] + (str[i] == '0');
            if(str[i] == '1' && suffix_zeroes[i]&1) awsm = true;
        }
        if(awsm) std::cout << "Alice\n";
        else std::cout << "Bob\n";
    }
}