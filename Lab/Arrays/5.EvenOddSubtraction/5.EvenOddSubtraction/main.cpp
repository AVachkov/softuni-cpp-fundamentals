//
//  main.cpp
//  5.EvenOddSubtraction
//
//  Created by Anton Vachkov on 21.06.25.
//

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    
    int arr[100];
    
    for (int i = 0; i < n; i++)
        std::cin >> arr[i];
    
    int even = 0, odd = 0;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even += arr[i];
        } else {
            odd += arr[i];
        }
    }
    
    std::cout << even - odd << std::endl;
}
