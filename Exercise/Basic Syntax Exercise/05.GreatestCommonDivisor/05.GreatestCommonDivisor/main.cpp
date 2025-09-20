//
//  main.cpp
//  05.GreatestCommonDivisor
//
//  Created by Anton Vachkov on 12.06.25.
//

#include <iostream>

int main() {
    int a, b;
    
    std::cin >> a >> b;
    
    int gcd = 1;
    
    if (a == b) {
        gcd = a;
    }
    else {
        for (int i = 2; i <= a; i++) {
            if (a % i == 0 && b % i == 0) {
                gcd = i;
                break;
            }
        }
    }
    
    std::cout << gcd << std::endl;
    
    return 0;
}
