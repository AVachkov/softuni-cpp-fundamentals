//
//  main.cpp
//  3.AboveAvg
//
//  Created by Anton Vachkov on 23.06.25.
//

#include <iostream>

void readArray(int * arr, int size) {
    for (int i = 0; i < size; i++)
        std::cin >> arr[i];
}

int getAverage(int * arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    
    return sum / size;
}

int main() {
    int n;
    std::cin >> n;
    
    int array[100];
    
    readArray(array, n);
    
    int avg = getAverage(array, n);
    
    for (int i = 0; i < n; i++) {
        if (array[i] >= avg) {
            std::cout << array[i] << ' ';
        }
    }
    
    std::cout << std::endl;
    
    return 0;
}
