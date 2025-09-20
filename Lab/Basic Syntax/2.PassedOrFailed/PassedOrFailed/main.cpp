//
//  main.cpp
//  PassedOrFailed
//
//  Created by Anton Vachkov on 9.06.25.
//

#include <iostream>

int main() {
    double grade;
    std::cin >> grade;
    
    if (grade < 3) {
        std::cout << "Failed!" << std::endl;
    }
    else {
        std::cout << "Passed!" << std::endl;
    }
    
    return 0;
}
