//
//  main.cpp
//  8.TopIntegers
//
//  Created by Anton Vachkov on 24.06.25.
//

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    
    int arr[100];
    
    for (int i = 0; i < n; i++)
        std::cin >> arr[i];
    
    for (int i = 0; i < n; i++) {
        int current = arr[i];
        bool isBigger = true;
        
        for (int j = i + 1; j < n; j++) {
            if (current <= arr[j]) {
                isBigger = false;
                break;
            }
        }
        
        if (isBigger)
            std::cout << arr[i] << ' ';
    }
    
    std::cout << std::endl;
    
    return 0;
}
