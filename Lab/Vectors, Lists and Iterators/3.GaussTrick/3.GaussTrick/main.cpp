//
//  main.cpp
//  3.GaussTrick
//
//  Created by Anton Vachkov on 6.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <vector>

int main() {
    std::string input;
    std::getline(std::cin, input);
    
    std::vector<int> nums;
    
    {
        std::istringstream iss(input);
        
        int n;
        while (iss >> n) {
            nums.push_back(n);
        }
    }
    
    size_t first = 0, last = nums.size() - 1;
    
    while (first <= last) {
        if (first == last) {
            std::cout << nums[first] << ' ';
            break;
        }
        
        std::cout << nums[first] + nums[last] << ' ';
        
        first++;
        last--;
    }
    
    std::cout << std::endl;
    
    return 0;
}
