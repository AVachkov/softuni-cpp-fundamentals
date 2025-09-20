//
//  main.cpp
//  9.GreaterOfTwoValues
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>

int getBiggerInt(int a, int b) {
    return a > b ? a : b;
}

char getBiggerChar(char a, char b) {
    return a > b ? a : b;
}

std::string getBiggerString(std::string a, std::string b) {
    return a > b ? a : b;
}

int main() {
    std::string type;
    
    std::cin >> type;
    
    if (type == "int") {
        int a, b;
        std::cin >> a >> b;
        
        std::cout << getBiggerInt(a, b);
    } else if (type == "char") {
        char a, b;
        std::cin >> a >> b;
        
        std::cout << getBiggerChar(a, b);
    } else if (type == "string") {
        std::string a, b;
        std::getline(std::cin >> std::ws, a);
        std::getline(std::cin >> std::ws, b);
        
        std::cout << getBiggerString(a, b);
    }
    
    std::cout << std::endl;
    
    return 0;
}
