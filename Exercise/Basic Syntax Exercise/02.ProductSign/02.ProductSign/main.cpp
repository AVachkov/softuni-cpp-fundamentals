//
//  main.cpp
//  02.ProductSign
//
//  Created by Anton Vachkov on 11.06.25.
//

#include <iostream>

int main() {
    float a, b, c;
    
    std::cin >> a >> b >> c;
    
    if (a == 0 || b == 0 || c == 0) {
        std::cout << '+' << std::endl;
    }
    else if (a < 0 || b < 0 || c < 0) {
        if (a < 0 && b < 0 && c < 0) {
            std::cout << '-' << std::endl;
        }
        else if ((a < 0 && b < 0) || (a < 0 && c < 0) || (b < 0 && c < 0)) {
            std::cout << '+' << std::endl;
        }
        else {
            std::cout << '-' << std::endl;
        }
    }
    else {
        std::cout << '+' << std::endl;
    }
    
    
    return 0;
}
