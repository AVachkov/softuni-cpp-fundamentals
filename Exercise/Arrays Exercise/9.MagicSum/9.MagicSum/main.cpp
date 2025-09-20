//
//  main.cpp
//  9.MagicSum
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
    
    int target;
    std::cin >> target;
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
            
            if (sum == target) {
                std::cout << arr[i] << ' ' << arr[j] << std::endl;
            }
        }
    }
    
    return 0;
}
