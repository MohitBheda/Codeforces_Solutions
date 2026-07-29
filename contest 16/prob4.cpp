#include <bits/stdc++.h>

using ll = long long;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        ll n; std::cin >> n;
        std::string str; std::cin >> str;
        std::queue<char> q;
        std::stack<char> st;
        ll ans{0};
        ll curr{0};
        int i{0};
        while(i<n ){
            if(q.empty()){
                q.push(str[i++]);
            }
            if(st.empty() || st.top() != q.front()){
                st.push(q.front());
                q.pop();
                ++ans;
            }else{
                while(!st.empty()){
                    ans += st.size();
                    st.pop();
                    if(q.front() == '0'){
                        q.pop();
                        q.push('1');
                    }
                    else{
                        q.pop();
                        q.push('0');
                    }
                }
                st.push(q.front());
                // st.pop();
                // ++ans;
                // if(q.front() == '0'){
                //     q.pop();
                //     q.push('1');
                // }
                // else{
                //     q.pop();
                //     q.push('0');
                // }
            }
        }
        std::cout << ans << '\n';
    }
    return 0;
}