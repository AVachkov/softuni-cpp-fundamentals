//
//  main.cpp
//  06.MathPower
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>

int mathPower(int num, int power) {
    int res = 1;
    for (int i = 0; i < power; i++)
        res *= num;
    
    return res;
}

int main() {
    int num, power;
    
    std::cin >> num >> power;
    
    std::cout << mathPower(num, power) << std::endl;
    
    return 0;
}
