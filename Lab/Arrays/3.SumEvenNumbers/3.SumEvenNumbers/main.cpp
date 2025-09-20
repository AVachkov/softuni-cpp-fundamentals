//
//  main.cpp
//  3.SumEvenNumbers
//
//  Created by Anton Vachkov on 21.06.25.
//

#include <iostream>

int main() {
    
    int n;
    std::cin >> n;
    
    int arr[100];
    
    for (int i = 0; i < n; i++) {
        int num;
        std::cin >> num;
        
        arr[i] = num;
    }
    
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }
    
    std::cout << sum << std::endl;
    
    return 0;
}
