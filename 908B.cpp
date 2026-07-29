#include <bits/stdc++.h>

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,m; std::cin >> n >> m;
    std::vector<std::vector<char>> arr(n,std::vector<char>(m));
    std::pair<int,int> start_pos;
    for(int i{0};i<n;++i){
        for(int j{0};j<m;++j){
            std::cin >> arr[i][j];
            if(arr[i][j] == 'S') start_pos = {i,j};
        }
    }
    std::string str; std::cin >> str;
    int len = str.length();
    std::string curr{"DLRU"};
    int count{};
    do{
        std::pair<int,int> curr_pos = start_pos;
        bool awsm{false};
        for(int i{0};i<len;++i){
            char c = str[i];
            char dir = curr[c-'0'];
            if(dir == 'R') ++(curr_pos.second);
            else if(dir == 'L') --(curr_pos.second);
            else if(dir == 'U') --(curr_pos.first);
            else ++(curr_pos.first);
            if(curr_pos.first < 0 || curr_pos.second < 0 || curr_pos.first >= n || curr_pos.second >= m || arr[curr_pos.first][curr_pos.second] == '#'){
                awsm = false;
                break;
            }
            if(arr[curr_pos.first][curr_pos.second] == 'E'){
                awsm = true;
                break;
            }
        }
        if(awsm) ++count;
    }while(std::next_permutation(curr.begin(),curr.end()));
    std::cout << count << '\n';
    return 0;
}