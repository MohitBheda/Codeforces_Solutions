#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        std::string s; std::cin >> s;
        std::string t; std::cin >> t;
        std::string sc{s};
        bool smth{false};
        std::vector<int> arr(26,0);
        int l = sc.length();
        int len = t.length();
        for(int i{0};i<len;++i) ++arr[t[i]-'a'];
        for(int i{0};i<l;++i){
            --arr[s[i]-'a'];
            if(arr[s[i]-'a']<0){
                smth = true;
                break;
            }
        }
        if(smth) std::cout << "Impossible\n";
        else{
            std::string res{""};
            for(int i{0};i<l;++i){
                for(int j{0};'a'+j<s[i];++j){
                    while(arr[j]){res += ('a' + j); --arr[j];}
                }
                res += s[i];
            }
            
            for(int i{0};i<26;++i){
                while(arr[i]){
                    res += ('a'+i);
                    --arr[i];
                }
            }
            std::cout << res << '\n';
        }
    }
    return 0;
}