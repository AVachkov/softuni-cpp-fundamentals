//
//  main.cpp
//  04.Numbers1ToN
//
//  Created by Anton Vachkov on 12.06.25.
//

#include <iostream>

int main() {
    unsigned int n;
    
    std::cin >> n;
    
    for (int i = 1; i <= n; i++) {
        std::cout << i << ' ';
    }
    
    std::cout << std::endl;
    
    return 0;
}
