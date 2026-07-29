#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t; std::cin >> t;
    while(t--){
        int n; std::cin >> n;
        std::vector<int> arr(n);
        for(int i{0};i<n;++i) std::cin >> arr[i];
        for(int i{0};i<n;++i){
            std::vector<int> pipes(n);
            for(int step{0};step<n;++step){
                pipes[step] = arr[(i+step)%n];
            }

            std::vector<int> prefix_max(n);
            prefix_max[0] = pipes[0];
            for(int j{1};j<n;++j){
                prefix_max[j] = std::max(prefix_max[j-1],pipes[j]);
            }

            std::vector<int> suffix_max(n);
            suffix_max[n-1] = pipes[n-1];
            for(int j{n-2};j>=0;--j){
                suffix_max[j] = std::max(suffix_max[j+1],pipes[j]);
            }

            long long sum = 0;
            for(int k{0};k<n-1;++k){
                sum += std::min(prefix_max[k],suffix_max[k+1]);
            }
            std::cout << sum << ' ';
        }
        std::cout << '\n';
    }
    return 0;
}