//
//  main.cpp
//  6.SumOfOdd
//
//  Created by Anton Vachkov on 9.06.25.
//

#include <iostream>

int main() {
    int n;

    std::cin >> n;

    int sum = 0;

    for (int i = 1; i <= n * 2; i += 2) {
        sum += i;
        std::cout << i << std::endl;
    }

    std::cout << "Sum: " << sum << std::endl;
}

