#include <bits/stdc++.h>

int main(){
    int t;
    std::cin >> t;
    while(t--){
        int n,m;
        std::cin >> n >> m;
        std::vector<int> a(n,0);
        std::vector<int> b(m,0);
        bool alice{true};
        for(int i{0};i<n;++i){
            std::cin >> a[i];
        }
        for(int i{0};i<m;++i){
            std::cin >> b[i];
        }
        std::sort(a.begin(),a.end());
        std::sort(b.begin(),b.end());
        if(a[0] == 1){
            std::cout << "Alice\n";
            continue;
        }
        if(a[n-1] > b[m-1]){
            std::cout << "Bob\n";
            continue;
        }

        bool awsm{false};
        while(!awsm){
            for(int i{0};i<m;++i){
                bool smth{false};
                if(b[i] == -1){
                    if(i == m-1){
                        awsm = true;
                    }
                    continue;
                }
                for(int j{0};j<n;++j){
                    if(alice){
                        if(b[i] % a[j] == 0){
                            smth = true;
                            b[i] = -1;
                            std::cout << "alice won at " << i << '\n';
                            break;
                        }
                    }else{
                        if(b[i] % a[j] != 0){
                            smth = true;
                            b[i] = -1;
                            std::cout << "bob won at " << i << "and j " << j << '\n';
                            break;
                        }
                    }

                    if(j == n-1 && !smth) awsm = true;
                }
                if(awsm){
                    break;
                }
                if(smth){
                    alice = !alice;
                    break;
                }
            }
        }

        if(alice){
            std::cout << "Alice\n";
        }else{
            std::cout << "Bob\n";
        }
    }
    return 0;
}