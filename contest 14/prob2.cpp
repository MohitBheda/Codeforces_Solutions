#include <bits/stdc++.h>


void triplet(std::vector<int>& res,int a,int b,int c){
    res.push_back(a);
    res.push_back(a);
    res.push_back(b);
    res.push_back(a);
    res.push_back(b);
    res.push_back(c);
    res.push_back(a);
    res.push_back(c);
    res.push_back(b);
    res.push_back(b);
    res.push_back(c);
    res.push_back(c);
}

void duplet(std::vector<int>& res,int a,int b){
    res.push_back(a);
    res.push_back(b);
    res.push_back(a);
    res.push_back(a);
    res.push_back(b);
    res.push_back(b);
    res.push_back(a);
    res.push_back(b);
}


int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        std::vector<int> res;
        int n; std::cin >> n;
        if(!(n&1)){
            for(int i{1};i<=n-1;i+=2){
                duplet(res,i,i+1);
            }
        }else{
            int temp = n-3;
            for(int i{1};i<=temp;i+=2){
                duplet(res,i,i+1);
            }
            triplet(res,n-2,n-1,n);
        }
        for(auto val:res) std::cout << val << ' ';
        std::cout << '\n';
    }
    return 0;
}