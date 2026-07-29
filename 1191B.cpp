#include <bits/stdc++.h>

bool koutsu(std::vector<int> v){
    std::sort(v.begin(),v.end());
    return (v[0] == v[1] && v[1] == v[2]);
}

bool shuntsu(std::vector<int> v){
    std::sort(v.begin(),v.end());
    return (v[0] + 1 == v[1] && v[1] + 1 == v[2]);
}

int solve(){
    std::string s;
    std::map<char,std::vector<int>> m;
    for(int i{0};i<3;++i){
        std::cin >> s;
        m[s[1]].push_back(s[0]-'0');
    }
    for(auto& [suits,tiles]:m){
        if(tiles.size()>=3){
            if(koutsu(tiles) || shuntsu(tiles)) return 0;
        }
    }

    for(auto& [suits,tiles]:m){
        if(tiles.size() >= 2){
            for(int i{0};i<tiles.size();++i){
                for(int j{i+1};j<tiles.size();++j){
                    if(tiles[i] == tiles[j]) return 1;
                }
            }
        }

        std::sort(tiles.begin(),tiles.end());
        for(int i{0};i<tiles.size();++i){
            for(int j{0};j<tiles.size();++j){
                int diff = tiles[j] - tiles[i];
                if(diff == 1 || diff == 2) return 1;
            }
        }
    }

    return 2;    
}

int main(){
    std::cout << solve() << '\n';
    return 0;
}