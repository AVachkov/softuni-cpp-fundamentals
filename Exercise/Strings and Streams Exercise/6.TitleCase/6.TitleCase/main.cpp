//
//  main.cpp
//  6.TitleCase
//
//  Created by Anton Vachkov on 2.07.25.
//

#include <iostream>
#include <string>
#include <cctype>

std::string modifyCaps(std::string input) {
    
    input[0] = toupper(input[0]);
    
    for (int i = 1; i < input.size(); i++) {
        if (!isalpha(input[i - 1])) {
            input[i] = toupper(input[i]);
        }
    }
    
    return input;
}
int main() {
    std::string line;
    std::getline(std::cin, line);
    
    std::cout << modifyCaps(line) << std::endl;
    
    return 0;
}
