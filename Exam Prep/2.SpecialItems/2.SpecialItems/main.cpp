//
//  main.cpp
//  2.SpecialItems
//
//  Created by Anton Vachkov on 15.07.25.
//

#include <iostream>
#include <string>

bool isVowel(const char& c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

int main() {
    std::string sentence;
    std::getline(std::cin, sentence);
    
    for (int i = 1; i < sentence.size(); i++) {
        char prev = sentence[i - 1];
        char next = sentence[i];
        
        if (isVowel(prev) || isVowel(next))
            continue;
        
        if (prev == next) {
            sentence.erase(i, 1);
            i--;
        }
    }
    
    std::cout << sentence << std::endl;
    
    return 0;
}
