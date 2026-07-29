#include <bits/stdc++.h>
using ll = long long int;

int main(){
    ll t;std::cin >> t;
    while(t--){
        ll a,b,c,m; std::cin >> a >> b >> c >> m;
        ll resA{}; ll resB{}; ll resC{};
        resA += (m/a)*2; resB += (m/b)*2; resC += (m/c)*2;
        ll mNum1{};ll mNum2{}; ll mNum3{};
        mNum1 = (m / (std::lcm(a,b)));
        mNum2 = (m / (std::lcm(a,c)));
        mNum3 = (m / (std::lcm(b,c)));
        ll cNum = (m / (std::lcm(a,std::lcm(b,c))));

        resA += (mNum1+mNum2-cNum-cNum);
        resA += (((m/a)-(mNum1+mNum2-cNum))*4);

        resB += (mNum1+mNum3-cNum-cNum);
        resB += (((m/b)-(mNum1+mNum3-cNum))*4);

        resC += (mNum2+mNum3-cNum-cNum);
        resC += (((m/c)-(mNum2+mNum3-cNum))*4);
        std::cout << resA << ' ' << resB << ' ' << resC << '\n';
    }
    return 0;
}