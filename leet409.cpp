#include <unordered_map>
#include <iostream>

int longestPalindrome(const std::string& s) {
    std::unordered_map<char, int> count;
    for(char c : s) {
        count[c]++;
    }
    int  length = 0;
    bool hasOdd = false;

    for(auto& [key, value] : count) {
        length += value / 2 * 2;
        if(value % 2 == 1) {
            hasOdd = true;
        }
    }

    return hasOdd ? length + 1 : length;
}
