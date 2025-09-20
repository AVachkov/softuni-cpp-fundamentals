//
//  main.cpp
//  7.ReplaceAll
//
//  Created by Anton Vachkov on 2.07.25.
//

#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::string line, find, replace;
    std::getline(std::cin, line);
    
    std::getline(std::cin, find);
    std::getline(std::cin, replace);
    
    for (int i = 0; i < line.size(); i++) {
        
        std::ostringstream gather;
        
        for (int j = i; j < line.size(); j++) {
            
            if (gather.str().size() > find.size())
                break;
            
            char c = line[j];
            gather << c;
            
            if (gather.str() == find) {
                line.replace(i, j - i + 1, replace);
            }
        }
    }
    
    std::cout << line << std::endl;
    
    return 0;
}

//  knight
//  night
//  day
