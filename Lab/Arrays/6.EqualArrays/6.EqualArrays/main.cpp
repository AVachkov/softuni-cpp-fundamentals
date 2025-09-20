//
//  main.cpp
//  6.EqualArrays
//
//  Created by Anton Vachkov on 21.06.25.
//

#include <iostream>
#include <string>

bool areEqual(int * arr1, int * arr2, int size, std::string & message) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (arr1[i] == arr2[i]) {
            sum += arr1[i];
        } else {
            message = "Found difference at " + std::to_string(i) + " index.";
            return false;
        }
    }
    
    message = "Sum: " + std::to_string(sum);
    return true;
}

int main() {
    int n;
    std::cin >> n;
    
    int arr1[100];
    int arr2[100];
    
    for (int i = 0; i < n; i++) {
        std::cin >> arr1[i];
    }
    
    for (int i = 0; i < n; i++) {
        std::cin >> arr2[i];
    }
    
    std::string message;
    
    if (areEqual(arr1, arr2, n, message)) {
        std::cout << "Arrays are identical. " << message;
    } else {
        std::cout << "Arrays are not identical. " << message;
    }
    
    std::cout << std::endl;
    
    return 0;
}
