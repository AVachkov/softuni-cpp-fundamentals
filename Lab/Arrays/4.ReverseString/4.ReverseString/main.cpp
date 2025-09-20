//
//  main.cpp
//  4.ReverseString
//
//  Created by Anton Vachkov on 21.06.25.
//

#include <iostream>
#include <string>

void reverseArray(std::string arr[], int size) {
    int mid = size / 2;
    for (int i = 0; i < mid; i++) {
        std::string temp = arr[i];
        arr[i] = arr[(size - 1) - i];
        arr[(size - 1) - i] = temp;
    }
}

void printArray(std::string arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
}

int main() {
    int n;
    std::cin >> n;
    
    std::string arr[100];
    
    for (int i = 0; i < n; i++) {
        std::string str;
        std::cin >> str;
        
        arr[i] = str;
    }
    
    reverseArray(arr, n);
    
    printArray(arr, n);
    
    return 0;
}
