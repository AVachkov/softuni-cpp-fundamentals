//
//  main.cpp
//  1.CenterPoint
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>
#include <cmath>

void printCoordinates(float x1, float y1, float x2, float y2) {
    
    float dist1 = sqrt(x1 * x1 + y1 * y1);
    float dist2 = sqrt(x2 * x2 + y2 * y2);
    
    float closerX = dist1 < dist2 ? x1 : x2;
    float closerY = dist1 < dist2 ? y1 : y2;
    
    std::cout << "(" << closerX << ", " << closerY << ")" << std::endl;
    
}

int main() {
    float x1, y1;
    float x2, y2;
    
    std::cin >> x1 >> y1 >> x2 >> y2;
    
    printCoordinates(x1, y1, x2, y2);
    
    return 0;
}
