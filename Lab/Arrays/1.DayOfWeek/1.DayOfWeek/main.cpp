//
//  main.cpp
//  1.DayOfWeek
//
//  Created by Anton Vachkov on 21.06.25.
//

#include <iostream>

int main() {
    
    int n;
    std::cin >> n;
    
    std::string days[8] = {"Invalid day!", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    
    if (n >= 1 && n <= 7) {
        std::cout << days[n] << std::endl;
    } else {
        std::cout << days[0] << std::endl;
    }
    
    return 0;
}
