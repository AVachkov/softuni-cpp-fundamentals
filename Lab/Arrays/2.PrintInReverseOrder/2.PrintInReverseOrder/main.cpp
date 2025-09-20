//
//  main.cpp
//  2.PrintInReverseOrder
//
//  Created by Anton Vachkov on 21.06.25.
//

#include <iostream>

void printInReverse(int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        std::cout << arr[i] << ' ';
    }
    
    std::cout << std::endl;
}

int main() {
    int n;
    std::cin >> n;
    
    int arr[100] = {};
    
    for (int i = 0; i < n; i++) {
        int number;
        std::cin >> number;
        
        arr[i] = number;
    }

    printInReverse(arr, n);
    
    return 0;
}
