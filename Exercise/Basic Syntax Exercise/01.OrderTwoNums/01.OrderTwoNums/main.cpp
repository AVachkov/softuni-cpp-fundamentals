//
//  main.cpp
//  01.OrderTwoNums
//
//  Created by Anton Vachkov on 11.06.25.
//

#include <iostream>

int main() {
    int n1, n2;
    
    std::cin >> n1 >> n2;
    
    if (n1 > n2) {
        std::cout << n2 << " " << n1 << std::endl;
    }
    else {
        std::cout << n1 << " " << n2 << std::endl;
    }
    
    return 0;
}
