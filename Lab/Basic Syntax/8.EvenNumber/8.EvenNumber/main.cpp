//
//  main.cpp
//  8.EvenNumber
//
//  Created by Anton Vachkov on 9.06.25.
//

#include <iostream>
#include <cmath>

int main() {
    int n;
    std::cin >> n;
    
    while (n % 2 != 0) {
        std::cout << "Please write an even number." << std::endl;
        std::cin >> n;
    }
    
    std::cout << "The number is: " << abs(n) << std::endl;
    
    return 0;
}
