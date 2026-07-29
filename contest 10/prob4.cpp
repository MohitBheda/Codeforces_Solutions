#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int r,g,b; std::cin >> r >> g >> b;
        std::string str{"RGB"};
        std::string res{};
        int size{};
        while(r>0 && g>0 && b>0){
            res += str;
            size+=3;
            std::rotate(str.begin(),str.begin()+1,str.end());
            r--;g--;b--;
        }
        if(size==0){
            if(r>0){res+='R';r--;size++;};
            if(g>0){res+='G';g--;size++;};
            if(b>0){res+='B';b--;size++;};
        }
        if(size!=1){
            char c{res[size-1]};
            char c2{(size>2)?res[size-3]:'\0'};
            while((r>0&&g>0) || (g>0&&b>0) || (b>0&&r>0)){
                for(int i{0};i<3;++i){
                    if(str[i] != c && str[i]!=c2){
                        res+=str[i];
                        c = str[i];
                        c2 = res[size-2];
                        if(str[i] == 'r') r--;
                        else if(str[i] == 'g') g--;
                        else b--;
                    }
                    size++;
                }
            }
        }
        std::cout << res << '\n';
    }
    return 0;
}