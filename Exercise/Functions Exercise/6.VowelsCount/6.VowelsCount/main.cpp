//
//  main.cpp
//  6.VowelsCount
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>

int getVowelsCount(std::string text) {
    int count = 0;
    
    for (int i = 0; i < text.size(); i++) {
        char ch = tolower(text[i]);
        
        switch (ch) {
            case 'a': count++; break;
            case 'o': count++; break;
            case 'u': count++; break;
            case 'e': count++; break;
            case 'i': count++; break;
        }
    }
    
    return count;
}
int main() {
    std::string text;
    std::cin >> text;
    
    
    std::cout << getVowelsCount(text) << std::endl;
    return 0;
}
