//
//  main.cpp
//  7.ArrayRotation
//
//  Created by Anton Vachkov on 24.06.25.
//

#include <iostream>

void rotateArray(int * arr, int size) {
    int first = arr[0];
    
    for (int i = 1; i < size; i++) {
        arr[i - 1] = arr[i];
    }
    
    arr[size - 1] = first;
}

int main() {
    int n;
    std::cin >> n;
    
    int arr[100];
    
    for (int i = 0; i < n; i++)
        std::cin >> arr[i];
    
    int rotations;
    std::cin >> rotations;
    
    while (rotations--) {
        rotateArray(arr, n);
    }
    
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
    
    return 0;
}


//
//  main.cpp
//  7.ArrayRotation
//
//  Created by Anton Vachkov on 24.06.25.
//

#include <iostream>

int main1() {
    int n;
    std::cin >> n;
    
    int arr[100];
    
    for (int i = 0; i < n; i++)
        std::cin >> arr[i];
    
    int rotations;
    std::cin >> rotations;
    
    for (int i = 0, index = 0; i < rotations; i++) {
        arr[n + i] = arr[index++];
    }
    
    for (int i = rotations; i < n + rotations; i++) {
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
    
    return 0;
}
