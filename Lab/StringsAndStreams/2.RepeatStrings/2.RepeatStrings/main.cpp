//
//  main.cpp
//  2.RepeatStrings
//
//  Created by Anton Vachkov on 27.06.25.
//

#include <iostream>
#include <sstream>
#include <istream>
#include <ostream>
#include <string>

std::string repeatWord(std::string word) {
    std::ostringstream ostr;
    
    for (int i = 0; i < word.length(); i++) {
        ostr << word;
    }
    
    return ostr.str();
}

int main() {
    
    std::string line;
    std::getline(std::cin, line);
    
    std::istringstream iss(line);
    
    std::string word;
    
    while (iss >> word) {
        std::cout << repeatWord(word);
    }
    
    std::cout << std::endl;
    
    return 0;
}
