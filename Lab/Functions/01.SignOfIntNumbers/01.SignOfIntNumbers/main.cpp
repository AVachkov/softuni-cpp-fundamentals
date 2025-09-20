//
//  main.cpp
//  01.SignOfIntNumbers
//
//  Created by Anton Vachkov on 13.06.25.
//

#include <iostream>

void PrintSign(int n) {
    if (n > 0) {
        std::cout << "The number " << n << " is positive." << std::endl;
    }
    else if (n < 0) {
        std::cout << "The number " << n << " is negative." << std::endl;
    }
    else if (n == 0) {
        std::cout << "The number " << n << " is zero." << std::endl;
    }
}

int main() {
    int n;
    std::cin >> n;
    
    PrintSign(n);
    
    return 0;
}
