//
//  main.cpp
//  2.Operations
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>

int addition(int a, int b) {
    return a + b;
}
int substraction(int a, int b) {
    return a - b;
}
int multiplication(int a, int b) {
    return a * b;
}
int division(int a, int b) {
    if (b != 0)
        return a / b;
    
    return 0;
}

int main() {
    int a, b;
    char symbol;
    
    std::cin >> a >> b >> symbol;
    
    switch (symbol) {
        case '+': std::cout << addition(a, b) << std::endl; break;
        case '-': std::cout << substraction(a, b) << std::endl; break;
        case '*': std::cout << multiplication(a, b) << std::endl; break;
        case '/': std::cout << division(a, b) << std::endl; break;
    }
    
    return 0;
}
