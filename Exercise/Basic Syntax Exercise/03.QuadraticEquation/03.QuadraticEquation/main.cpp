//
//  main.cpp
//  03.QuadraticEquation
//
//  Created by Anton Vachkov on 11.06.25.
//

#include <iostream>
#include <cmath>

int main() {
    double a, b, c;
    
    std::cin >> a >> b >> c;
    
    int D = pow(b, 2) - 4 * a * c;
    
    if (D < 0) {
        std::cout << "no roots" << std::endl;
    }
    else if (D == 0) {
        double root = -b / (2.0 * a);
        
        std::cout << root << std::endl;
    }
    else {
        double x1 = (-b + sqrt(D)) / (2.0 * a);
        double x2 = (-b - sqrt(D)) / (2.0 * a);
        
        std::cout << x1 << " " << x2 << std::endl;
    }
    
    return 0;
}
