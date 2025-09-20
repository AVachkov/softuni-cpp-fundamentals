//
//  main.cpp
//  5.CartesianProduct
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
        for (int j = 0; j < n; j++) {
            std::cout << arr[i] * arr[j] << ' ';
        }
    }
    
    std::cout << std::endl;
    
    return 0;
}
