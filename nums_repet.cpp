#include <iostream>
#include <vector>
#include <unordered_set>

int main() {
    int s = 0;

    std::cout << "Enter vectors size" << std::endl;
    std::cin >> s;

    std::vector<int> nums(s);

    std::cout << "Enter numbers for vector container:" << std::endl;

    for(int i = 0; i < s; ++i) {
        std::cin >> nums[i];
    }

    std::unordered_set<int> seen;

    for(int i = 0; i < nums.size(); ++i){
        auto result = seen.find(nums[i]);
        if(result != seen.end()) {
            std::cout << "True" << std::endl;
            return 0;
        } else {
            seen.insert(nums[i]);
        }
    }

    std::cout << "False" << std::endl;
}