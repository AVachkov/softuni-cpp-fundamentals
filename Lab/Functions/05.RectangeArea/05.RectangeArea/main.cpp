//
//  main.cpp
//  05.RectangeArea
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>

int calcArea(int a, int b) {
    return a * b;
}
int main() {
    int a, b;
    std::cin >> a >> b;
    
    std::cout << calcArea(a, b) << std::endl;
    
    return 0;
}
