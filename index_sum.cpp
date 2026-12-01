#include <iostream>
#include <utility>
#include <vector>
#include <unordered_map>

int main() {
    std::pair<int, int> result;
    int target = 0;
    int s = 0;

    std::cout << "Enter vectors size" << std::endl;
    std::cin >> s;
    std::cout << "Enter target: ";
    std::cin >> target;

    std::vector<int> nums(s);

    std::cout << "Enter numbers for vector container:" << std::endl;

    for(int i = 0; i < s; ++i) {
        std::cin >> nums[i];
    }

    std::unordered_map<int, int> indexes;

    for (std::size_t i = 0; i < nums.size(); ++i) {
        int needed = target - nums[i];
        auto found = indexes.find(needed);

        if(found != indexes.end()){
            result = {found->second, i};
            std::cout << result.first << " " << result.second << std::endl;
            return 0;
        }
        indexes[nums[i]] = i;
    }

    std::cout << "-1, 1" << std::endl;
}