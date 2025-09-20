//
//  main.cpp
//  5.MathExpression
//
//  Created by Anton Vachkov on 1.07.25.
//

#include <iostream>
#include <string>

bool isCorrect(const std::string & expression) {
    int opening = 0, closing = 0;
    
    for (char c : expression) {
        if (c == '(') {
            opening++;
        } else if (c == ')') {
            if (opening <= 0)
                return false;
            
            closing++;
        }
    }
    
    return opening == closing;
}
int main() {
    std::string exp;
    std::getline(std::cin, exp);
    
    std::cout << (isCorrect(exp) ? "correct" : "incorrect") << std::endl;
    
    return 0;
}
