//
//  main.cpp
//  5.MultiplyEvensSumByOdds
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>

int getMultiplication(int n) {
    int copy = n;
    int sumEven = 0, sumOdd = 0;
    while (copy) {
        if ((copy % 10) % 2 == 0) {
            sumEven += copy % 10;
        } else {
            sumOdd += copy % 10;
        }
        
        copy /= 10;
    }
    
    return sumEven * sumOdd;
}

int main() {
    int n;
    std::cin >> n;
    
    std::cout << getMultiplication(n) << std::endl;
    
    return 0;
}
