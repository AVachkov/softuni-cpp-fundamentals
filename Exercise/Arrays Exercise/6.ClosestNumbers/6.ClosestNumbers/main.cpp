//
//  main.cpp
//  6.ClosestNumbers
//
//  Created by Anton Vachkov on 24.06.25.
//

#include <iostream>
#include <cmath>

int main() {
    int n;
    std::cin >> n;
    
    if (n == 1) {
        std::cout << 0 << std::endl;
        return 0;
    }
    int arr[100];
    
    for (int i = 0; i < n; i++)
        std::cin >> arr[i];
    
    int leastDiff = std::abs(arr[0] - arr[1]);
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int curDiff = std::abs(arr[i] - arr[j]);
            
            if (leastDiff > curDiff) {
                leastDiff = curDiff;
            }
        }
    }
    
    std::cout << leastDiff << std::endl;
    
    return 0;
}
