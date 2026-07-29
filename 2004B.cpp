#include <bits/stdc++.h>

int main(){
    int t; std::cin >> t;
    while(t--){
        int l,r,L,R; std::cin >> l >> r >> L >> R;
        int maxL{l>L?l:L}; int minR{r<R?r:R};
        int count = (minR-maxL) + (l!=L) + (r!=R);
        count = (count>0) ? count:1;
        std::cout << count << '\n';
    }
    return 0;
}