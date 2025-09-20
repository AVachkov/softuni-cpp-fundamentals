//
//  main.cpp
//  1.ZigZagArrays
//
//  Created by Anton Vachkov on 22.06.25.
//

#include <iostream>

void printArray(int * arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
}

int main1() {
    int n;
    std::cin >> n;
    
    int first[100];
    int second[100];
    
    for (int i = 0; i < n; i++) {
        int n1, n2;
        
        std::cin >> n1 >> n2;
        
        if (i % 2 == 0) {
            first[i] = n1;
            second[i] = n2;
        } else {
            first[i] = n2;
            second[i] = n1;
        }
    }
    
    printArray(first, n);
    printArray(second, n);
    
    return 0;
}

int main() {
    int n;
    std::cin >> n;
    
    int first[100];
    int second[100];
    
    int * ptr1 = first;
    int * ptr2 = second;
    
    for (int i = 0; i < n; i++) {
        int n1, n2;
        std::cin >> n1 >> n2;
        
        *ptr1 = n1;
        *ptr2 = n2;
        
        ptr1++;
        ptr2++;
        
        std::swap(ptr1, ptr2);
    }
    
    printArray(first, n);
    printArray(second, n);
    
    return 0;
}
