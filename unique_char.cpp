#include <iostream>
#include <unordered_map>
#include <string>

int main() {
    std::string str;
    std::unordered_map<char, int> counts;

    std::cout << "Please enter your array of charracters: ";
    std::getline(std::cin, str);

    for(int i = 0; i < str.size(); ++i) {
        ++counts[str[i]];
    }

    for(int i = 0; i < str.size(); ++i) {
        auto result = counts.find(str[i]);
        if(result->second == 1) {
            std::cout << i << std::endl;
            return 0;
        }
    }

    std::cout << "-1" << std::endl;
    return 0;
}