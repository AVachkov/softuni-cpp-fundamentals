//
//  main.cpp
//  8.InvalidInput
//
//  Created by Anton Vachkov on 3.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <cctype>

bool isNumber(const std::string & str) {
    if (str.empty())
        return false;
    
    for (char c : str) {
        if (!isdigit(c) && c != '-')
            return false;
    }
    
    return true;
}

int main() {
    std::string input;
    std::getline(std::cin, input);
    
    std::istringstream iss(input);
    std::ostringstream unwantedInput;
    
    int sum = 0;
    
    std::string token;
    while (iss >> token) {
        if (isNumber(token)) {
            sum += stoi(token);
        } else {
            unwantedInput << token << ' ';
        }
    }
    
    std::cout << sum << std::endl;
    std::cout << unwantedInput.str() << std::endl;
    
    return 0;
}
