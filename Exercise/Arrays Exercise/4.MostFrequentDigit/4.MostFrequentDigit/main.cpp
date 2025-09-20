//
//  main.cpp
//  4.MostFrequentDigit
//
//  Created by Anton Vachkov on 24.06.25.
//

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    
    // digits:     0  1  2  3  4  5  6  7  8  9
    int arr[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    
    for (int i = 0; i < n; i++) {
        int digit;
        std::cin >> digit;
        
        arr[digit]++;
    }
    
    int outputSize = sizeof(arr) / sizeof(arr[0]);
    int max = arr[0];
    for (int i = 1; i < outputSize; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    for (int i = 0; i < outputSize; i++) {
        if (arr[i] == max) {
            std::cout << i << ' ';
        }
    }
    
    std::cout << std::endl;
    
    return 0;
}
