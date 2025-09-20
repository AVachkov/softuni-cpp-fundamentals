//
//  main.cpp
//  04.PrintingTriangle
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>

void printTriangle(int n) {
    int boundary = 1;
    
    for (int row = 1; row <= n * 2 - 1; row++) {
        for (int j = 1; j <= boundary; j++) {
            std::cout << j << ' ';
        }
        
        std::cout << std::endl;
        
        if (row >= n)
            boundary--;
        else
            boundary++;
    }
}

int main() {
    int n;
    std::cin >> n;
    
    printTriangle(n);
    
    return 0;
}
