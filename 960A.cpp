#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::string str; std::cin >> str;
    if(!std::is_sorted(str.begin(),str.end())){
        std::cout << "NO\n";
        return 0;
    }
    int count1 = std::count(str.begin(),str.end(),'a');
    int count2 = std::count(str.begin(),str.end(),'b');
    int count3 = std::count(str.begin(),str.end(),'c');
    if((count1>=1) && (count2>=1) && ((count3==count1) || (count3==count2))){
        std::cout << "YES\n";
    }else std::cout << "NO\n";
    return 0;
}