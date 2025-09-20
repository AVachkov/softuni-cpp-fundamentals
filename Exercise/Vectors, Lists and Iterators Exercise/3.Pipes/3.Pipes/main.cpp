//
//  main.cpp
//  3.Pipes
//
//  Created by Anton Vachkov on 13.07.25.
//

#include <iostream>
#include <vector>

void readPipe(std::vector<unsigned int>& out, const int& n) {
    for (int i = 0; i < n; i++) {
        int n;
        std::cin >> n;
        
        out.push_back(n);
    }
}

int main() {
    int n;
    
    std::cin >> n;
    
    if (n < 0 || n > 500)
        return 0;

    std::vector<unsigned int> checkup, installation;
    
    checkup.reserve(n);
    installation.reserve(n);
    
    readPipe(checkup, n);
    readPipe(installation, n);
    
    std::vector<int> lifetimes;
    
    for (size_t i = 0; i < n; i++) {
        int damage = installation[i] - checkup[i];
        int lifetime = installation[i] / damage;
        
        std::cout << lifetime << ' ';
    }
    
    std::cout << std::endl;
    
    return 0;
}
