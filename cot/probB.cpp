#include <bits/stdc++.h>

int main(){
    std::string str{""};
    std::cin >> str;
    int len = str.length();
    std::vector<double> arr(len,0);
    double l{0.0};
    double r{1.0};
    for(int i{0};i<len-1;++i){
        arr[i] = (l+r)/2;
        
    }
    return 0;
}