//
//  main.cpp
//  2.CaesarCipher
//
//  Created by Anton Vachkov on 29.06.25.
//

#include <iostream>
#include <string>
#include <sstream>

std::string encrypt(const std::string & line) {
    std::ostringstream oss;
    
    for (char c : line) {
        oss << (char)(c + 3);
    }
    
    return oss.str();
}

int main() {
    std::string line;
    std::getline(std::cin, line);
    
    std::cout << encrypt(line) << std::endl;
    
    return 0;
}
