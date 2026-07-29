#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int n,k; std::cin >> n >> k;
        std::stack<char> st;
        char c{};
        std::string res;
        int cost{};
        for(int i{0};i<n;++i){
            std::cin >> c;
            if(c=='('){
                res+='0';
                st.push('(');
            }else{
                if(st.top() == '('){
                    st.pop();
                    cost += 1;
                    res.pop_back();
                    res+="10";
                }else res+='0';
            }
        }
        for(int i{0};i<n;++i){
            if(k<=0) break;
            if(res[i]=='0'){res[i] = '1'; k--;}
        }
        std::cout << res << '\n';
    }
    return 0;
}