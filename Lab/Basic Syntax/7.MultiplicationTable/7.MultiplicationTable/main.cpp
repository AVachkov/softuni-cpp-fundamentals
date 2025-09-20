//
//  main.cpp
//  7.MultiplicationTable
//
//  Created by Anton Vachkov on 9.06.25.
//

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    
    for (int i = 1; i <= 10; i++) {
        std::cout << n << " X " << i << " = " << n * i << std::endl;
    }
    
    return 0;
}
