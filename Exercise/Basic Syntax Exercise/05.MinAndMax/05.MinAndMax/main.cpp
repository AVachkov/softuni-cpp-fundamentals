//
//  main.cpp
//  05.MinAndMax
//
//  Created by Anton Vachkov on 12.06.25.
//

#include <iostream>
#include <climits>

int main() {
    int n;
    
    std::cin >> n;
    
    int min = INT_MAX;
    int max = INT_MIN;
    
    for (int i = 0; i < n; i++) {
        int num;
        std::cin >> num;
        
        if (min > num) {
            min = num;
        }
        
        if (max < num) {
            max = num;
        }
    }
    
    std::cout << min << ' ' << max << std::endl;
    
    return 0;
}
