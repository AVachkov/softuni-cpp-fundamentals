//
//  main.cpp
//  03.SmallestOfThreeNums
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>
#include <climits>

int getSmallest(int a, int b, int c) {
    int smallest = a;
    
    if (smallest > b)
        smallest = b;

    if (smallest > c)
        smallest = c;
    
    return smallest;
}

int main() {
    int a, b, c;
    
    std::cin >> a >> b >> c;
    
    std::cout << getSmallest(a, b, c) << std::endl;
    
    return 0;
}
