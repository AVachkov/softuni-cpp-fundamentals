//
//  main.cpp
//  1.ReverseStrings
//
//  Created by Anton Vachkov on 27.06.25.
//

#include <iostream>
#include <ostream>
#include <sstream>
#include <string>

std::string getReversedString(std::string str) {
    std::ostringstream oss;
    for (int i = (int)str.size() - 1; i >= 0; i--) {
        oss << str[i];
    }
    
    return oss.str();
}

int main() {
    std::string word;
    
    while (std::cin >> word && word != "end") {
        std::cout << word << " = " << getReversedString(word) << std::endl;
    }
    
    return 0;
}
