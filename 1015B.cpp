#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    std::string s,t; std::cin >> s >> t;
    std::vector<int> arr1(26),arr2(26);
    for(int i{0};i<n;++i){
        ++arr1[s[i]-'a'];
        ++arr2[t[i]-'a'];
    }
    bool awsm = true;
    for(int i{0};i<26;++i){
        if(arr1[i]!=arr2[i]){
            awsm = false;
            break;
        }
    }
    if(!awsm) std::cout << -1 << '\n';
    else{
        std::vector<int> res;
        for(int i{0};i<n;++i){
            for(int j{i};j<n;++j){
                if(t[i] == s[j]){
                    for(int k{j-1};k>=i;--k) res.push_back(k+1);
                    std::rotate(s.begin()+i,s.begin()+j,s.begin()+j+1);
                    break;
                }
            }
        }
        std::cout << res.size() << '\n';
        for(auto val:res) std::cout << val << ' ';
        std::cout << '\n';
    }
    return 0;
}