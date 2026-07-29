#include <iostream>
#include <string>
#include <vector>

int main(){
    std::string userName{""};
    std::cin >> userName;

    int distinctChars{0};
    std::vector<bool> arr(26,0);
    
    for(int i{0};i<userName.length();++i){
        if(arr[userName.at(i) - 'a'] == 0){
            arr[userName.at(i) - 'a'] = 1;
            ++distinctChars;
        }
    }
    if(distinctChars & 1) std::cout << "IGNORE HIM!\n";
    else std::cout << "CHAT WITH HER!\n";
}