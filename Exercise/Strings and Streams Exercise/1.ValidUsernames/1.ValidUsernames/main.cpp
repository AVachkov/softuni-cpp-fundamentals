//
//  main.cpp
//  1.ValidUsernames
//
//  Created by Anton Vachkov on 28.06.25.
//

#include <iostream>
#include <string>
#include <cctype>

bool isValid(std::string username) {
    if (username.length() < 3 || username.length() > 16)
        return false;
    
    for (char ch : username) {
        if (!std::isalpha(ch) && !std::isdigit(ch) && ch != '-' && ch != '_')
            return false;
    }
    
    return true;
}

int main() {
    
    std::string line;
    std::getline(std::cin, line);
    
    while (line.length()) {
        size_t pos = line.find(", ");
        
        std::string username;
        
        if (pos == std::string::npos) {
            username = line;
            line.erase();
        } else {
            username = line.substr(0, pos);
            line.erase(0, pos + 2);
        }
        
        if (isValid(username)) {
            std::cout << username << std::endl;
        }
    }
    
    return 0;
}
