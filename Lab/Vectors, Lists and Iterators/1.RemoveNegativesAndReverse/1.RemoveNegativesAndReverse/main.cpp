//
//  main.cpp
//  1.RemoveNegativesAndReverse
//
//  Created by Anton Vachkov on 5.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <list>

int main_vector() {
    std::string line;
    std::getline(std::cin, line);
    
    std::istringstream iss(line);
    
    std::vector<int> nums;
    
    int num;
    while (iss >> num) {
        nums.push_back(num);
    }
    
    for (std::vector<int>::iterator itr = nums.begin(); itr != nums.end(); itr++) {
        if (*itr < 0) {
            nums.erase(itr);
            itr--;
        }
    }
    
    if (nums.size() == 0) {
        std::cout << "empty" << std::endl;
        return 0;
    }
    
    for (std::vector<int>::iterator itr = nums.end() - 1; itr >= nums.begin(); itr--) {
        std::cout << *itr << ' ';
    }
    
    std::cout << std::endl;
    
    return 0;
}

int main() {
    // with list
    std::string line;
    std::getline(std::cin, line);
    
    std::istringstream iss(line);
    
    std::list<int> nums;
    
    int num;
    while (iss >> num) {
        nums.push_back(num);
    }
    
    std::list<int>::iterator itr;
    for (itr = nums.begin(); itr != nums.end(); ) {
        if (*itr < 0) {
            itr = nums.erase(itr);
        } else {
            itr++;
        }
    }
    
    if (nums.size() == 0) {
        std::cout << "empty" << std::endl;
        return 0;
    }
    
    itr = --nums.end();
    
    while (true) {
        std::cout << *itr << ' ';
        
        if (itr == nums.begin())
            break;
        
        itr--;
    }
    
    std::cout << std::endl;
    
    return 0;
}
