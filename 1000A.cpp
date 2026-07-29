#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n; std::cin >> n;
    std::vector<std::string> a(n),b(n);
    std::map<std::string,int> m;
    for(int i{0};i<n;++i){
        std::cin >> a[i];
        ++m[a[i]];
    }
    int count{};
    for(int i{0};i<n;++i){
        std::cin >> b[i];
        if(m[b[i]]) --m[b[i]];
        else ++count;
    }
    std::cout << count << '\n';
    return 0;
}