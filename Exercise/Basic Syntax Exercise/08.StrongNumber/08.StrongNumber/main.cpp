//
//  main.cpp
//  08.StrongNumber
//
//  Created by Anton Vachkov on 12.06.25.
//

#include <iostream>

int main() {
    int n;
    
    std::cin >> n;
    
    int sum = 0;

    int copy = n;
    while (copy) {
        int digit = copy % 10;
        
        int factorial = 1;
        for (int i = 2; i <= digit; i++) {
            factorial *= i;
        }
        sum += factorial;
        copy /= 10;
    }
    
    
    std::cout << (n == sum ? "yes" : "no") << std::endl;
    
    return 0;
}
