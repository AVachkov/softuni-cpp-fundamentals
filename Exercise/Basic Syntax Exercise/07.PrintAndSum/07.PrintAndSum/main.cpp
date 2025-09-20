//
//  main.cpp
//  07.PrintAndSum
//
//  Created by Anton Vachkov on 12.06.25.
//

#include <iostream>

int main() {
    int start, end;
    
    std::cin >> start >> end;
    
    int sum = 0;
    for (int i = start; i <= end; i++) {
        sum += i;
        std::cout << i << ' ';
    }
    
    std::cout << std::endl << "Sum: " << sum << std::endl;
    
    return 0;
}
