//
//  main.cpp
//  2.Brackets
//
//  Created by Anton Vachkov on 12.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <vector>

bool isCorrectExpression(const std::vector<char>& expr) {
    int curly = 0;
    int square = 0;
    int round = 0;
    
    for (char c : expr) {
        switch (c) {
            case '{':
                if (square != 0) // [{
                    return false;
                
                if (round != 0) // ({
                    return false;
                
                curly++;
                break;
            case '}':
                if (square != 0)
                    return false;
                
                if (round != 0)
                    return false;
                
                if (curly <= 0) // [}
                    return false;
                
                curly--;
                break;
            case '[':
                if (round != 0) // ([
                    return false;
                
                square++;
                break;
            case ']':
                if (round != 0) // [(]
                    return false;
                
                if (square <= 0) // (]
                    return false;
                
                square--;
                break;
            case '(':
                round++;
                break;
            case ')':
                if (round <= 0) {
                    return false;
                }
                round--;
                break;
            default:
                return false;
        }
    }
    
    return curly == 0 && square == 0 && round == 0;
}

int main() {
    std::string line;
    std::getline(std::cin, line);
    
    std::istringstream iss(line);
    
    std::vector<char> brackets;
    
    char c;
    while (iss >> c) {
        brackets.push_back(c);
    }
    
    std::cout << (isCorrectExpression(brackets) ? "valid" : "invalid") << std::endl;
    
    return 0;
}
