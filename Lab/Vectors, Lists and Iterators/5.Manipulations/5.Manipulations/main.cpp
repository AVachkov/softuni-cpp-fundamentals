//
//  main.cpp
//  5.Manipulations
//
//  Created by Anton Vachkov on 6.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>

void readVector(std::istream& inputStream, std::vector<int>& nums) {
    
    std::string line;
    std::getline(inputStream, line);
    
    std::istringstream iss(line);
    
    int num;
    while (iss >> num) {
        nums.push_back(num);
    }
}

int main() {
    std::vector<int> nums;
    
    readVector(std::cin, nums);
    
    std::string line;
    
    while (std::getline(std::cin, line) && line != "end") {

        std::istringstream iss(line);
        
        std::string command;
        iss >> command;
        
        int number;
        iss >> number;
        
        if (command == "Add") {
            nums.push_back(number);
        }
        else if (command == "Remove") {
            std::vector<int>::iterator itr = std::find(nums.begin(), nums.end(), number);
            
            if (itr != nums.end()) {
                nums.erase(itr);
            }
        }
        else if (command == "RemoveAt") {
            nums.erase(nums.begin() + number);
        }
        else if (command == "Insert") {
            int index;
            iss >> index;
            
            nums.insert(nums.begin() + index, number);
        }
        else if (command == "end") {
            break;
        }
    }
    
    for (int& num : nums) {
        std::cout << num << ' ';
    }
    std::cout << std::endl;
    
    return 0;
}
