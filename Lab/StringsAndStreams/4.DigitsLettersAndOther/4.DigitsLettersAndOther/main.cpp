//
//  main.cpp
//  4.DigitsLettersAndOther
//
//  Created by Anton Vachkov on 28.06.25.
//

#include <iostream>
#include <string>
#include <ostream>
#include <sstream>
#include <cctype>

int main() {
    std::string input;
    std::getline(std::cin, input);
    
    std::istringstream iss(input);
    
    std::ostringstream digits;
    std::ostringstream letters;
    std::ostringstream others;
    
    char ch;
    while (iss >> ch) {
        if (std::isdigit(ch)) {
            digits << ch;
        } else if (std::isalpha(ch)) {
            letters << ch;
        } else {
            others << ch;
        }
    }
    
    std::cout << digits.str() << std::endl;
    std::cout << letters.str() << std::endl;
    std::cout << others.str() << std::endl;
    
    return 0;
}
