//
//  main.cpp
//  3.Substring
//
//  Created by Anton Vachkov on 27.06.25.
//

#include <iostream>
#include <string>

int main() {
    std::string first, second;
    
    std::cin >> first >> second;
    
    int foundIndex = (int)second.find(first);
    
    while (foundIndex != second.npos) {
        
        second.erase(foundIndex, first.length());
        
        foundIndex = (int)second.find(first);
    }
    
    std::cout << second << std::endl;
    
    return 0;
}
