//
//  main.cpp
//  3.MachineCommands
//
//  Created by Anton Vachkov on 15.07.25.
//

#include <iostream>
#include <string>
#include <vector>
#include <sstream>

bool isDigit(const std::string& str, int & out) {
    std::istringstream iss(str);
    
    if (iss >> out)
        return true;
    
    return false;
}

void getAndRemoveLastTwoElements(std::vector<int>& nums, int& last, int& secondToLast) {
    std::vector<int>::iterator itr = nums.end();
    itr--;
    
    last = *itr;
    
    nums.erase(itr--);
    
    secondToLast = *itr;
    nums.erase(itr);
}

int concatInts(const int& a, const int& b) {
    std::string strA = std::to_string(a), strB = std::to_string(b);
    
    std::string concatedString = strA + strB;
    
    int res;
    isDigit(concatedString, res);
    
    return res;
}

int main() {
    
    std::string input;
    
    std::vector<int> nums;
    
    while (std::getline(std::cin, input) && input != "end") {
        
        int number;
        
        if (isDigit(input, number)) {
            nums.push_back(number);
        }
        else {
            char command = input[2];
            int last, secondToLast;
            
            switch (command) {
                case 'm': // sum
                    getAndRemoveLastTwoElements(nums, last, secondToLast);
                    
                    nums.push_back(last + secondToLast);
                    break;
                case 'b': // subtract
                    getAndRemoveLastTwoElements(nums, last, secondToLast);
                    
                    nums.push_back(last - secondToLast);
                    break;
                case 'n': // concat
                    getAndRemoveLastTwoElements(nums, last, secondToLast);
                    
                    nums.push_back(concatInts(secondToLast, last));
                    break;
                case 's': // discard
                    getAndRemoveLastTwoElements(nums, last, secondToLast);
                    nums.push_back(secondToLast);
                    break;
                default:
                    return 0;
            }
        }
    }
    
    for (int& num : nums) {
        std::cout << num << std::endl;
    }
    
    return 0;
}
