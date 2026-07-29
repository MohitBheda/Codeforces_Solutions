#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n;
        std::cin >> n;
        std::string str{""};
        std::cin >> str;
        std::stack<char> st;
        int size{};
        for(int i{0};i<n;++i){
            if(size > 0){
                if(st.top() == str[i]){
                    st.pop();
                    --size;
                }else{
                    st.push(str[i]);
                    ++size;
                }
            }else{
                st.push(str[i]);
                ++size;
            }
        }
        if(size > 0){
            std::cout << "NO\n";
        }else{
            std::cout << "YES\n";
        }
    }
    return 0;
}