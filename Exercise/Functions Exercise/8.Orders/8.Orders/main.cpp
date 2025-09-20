//
//  main.cpp
//  8.Orders
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>
#include <iomanip>

double getTotal(std::string product, int quantity) {
    double total = 0.0;
    
    if (product == "coffee")
        total = 1.5 * quantity;
    else if (product == "water")
        total = 1.0 * quantity;
    else if (product == "coke")
        total = 1.4 * quantity;
    else if (product == "snacks")
        total = 2.0 * quantity;
    
    return total;
}
int main() {
    std::string product;
    int quantity;
    
    std::cin >> product >> quantity;
    
    std::cout << std::fixed << std::setprecision(2) << getTotal(product, quantity) << std::endl;
    
    return 0;
}
