#include <iostream>

int main(){
    int dist{};
    std::cin >> dist;
    int count{};
        if(dist > 5){
            int temp = dist/5;
            dist -= temp * 5;
            count += temp;
        }

        if(dist){
            ++count;
        }
    std::cout << count << '\n';
}