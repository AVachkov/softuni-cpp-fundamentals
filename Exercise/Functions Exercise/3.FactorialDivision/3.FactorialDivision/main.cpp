//
//  main.cpp
//  3.FactorialDivision
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>
#include <iomanip>

long long int factorial(int num) {
    long long int res = 1;
    for (int i = 2; i <= num; i++) {
        res *= i;
    }
    
    return res;
}

int main() {
    int a, b;
    std::cin >> a >> b;
    
    double division = 1.0 * factorial(a) / factorial(b);
    
    std::cout << std::fixed << std::setprecision(2) << division << std::endl;
    
    return 0;
}
