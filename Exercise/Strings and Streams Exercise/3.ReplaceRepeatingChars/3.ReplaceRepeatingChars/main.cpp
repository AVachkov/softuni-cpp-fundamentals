//
//  main.cpp
//  3.ReplaceRepeatingChars
//
//  Created by Anton Vachkov on 30.06.25.
//

#include <iostream>
#include <string>

int main() {
    std::string line;
    std::getline(std::cin, line);
    
    char lastPrinted = line[0];
    std::cout << lastPrinted;
    
    for (int i = 1; i < line.size(); i++) {
        char current = line[i];
        
        if (lastPrinted != current) {
            std::cout << current;
            lastPrinted = current;
        }
    }
    
    std::cout << std::endl;
    
    return 0;
}
