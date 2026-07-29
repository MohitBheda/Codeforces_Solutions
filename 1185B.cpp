#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        std::string a,b; std::cin >> a >> b;
        int n = a.length(),m = b.length();
        int i{0},j{0};
        bool awsm{true};
        while(i<n && j<m){
            char curr{a[i++]};
            int count{1};
            while(i<n && a[i] == curr){ ++count; ++i;}
            while(j<m && b[j] == curr){--count;++j;}
            if(count>0){
                awsm = false;
                break;
            }
        }
        if(i<n) awsm = false;
        while(j<m && awsm){
            if(b[j] != b[j-1]) awsm = false;
            ++j;
        }
        if(awsm) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
    return 0;
}