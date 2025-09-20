//
//  main.cpp
//  2.Products
//
//  Created by Anton Vachkov on 6.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>

int main() {
    int n;
    std::string buffer;
    
    {
        std::getline(std::cin, buffer);
        std::istringstream iss(buffer);
        iss >> n;
    }
    
    std::vector<std::string> products;
    products.reserve(n);
    
    std::string product;
    while (n--) {
        std::getline(std::cin, product);
        
        products.push_back(product);
    }
    
    std::sort(products.begin(), products.end());
    
    for (std::vector<std::string>::size_type i = 0; i < products.size(); i++) {
        std::cout << i + 1 << "."<< products[i] << std::endl;
    }
    
    return 0;
}
