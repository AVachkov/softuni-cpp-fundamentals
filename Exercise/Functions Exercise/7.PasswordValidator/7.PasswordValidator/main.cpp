//
//  main.cpp
//  7.PasswordValidator
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>

void validate(std::string password) {
    bool isValid = true;
    if (password.size() < 6 || password.size() > 10) {
        std::cout << "Password must be between 6 and 10 characters" << std::endl;
        isValid = false;
    }
    
    int digitCount = 0;
    for (int i = 0; i < password.size(); i++) {
        char ch = password[i];
        
        if (ch >= '0' && ch <= '9') {
            digitCount++;
        }
        
        if ((ch < '0' || ch > '9') && (ch < 'A' || ch > 'Z') && (ch < 'a' || ch > 'z')) {
            std::cout << "Password must consist only of letters and digits" << std::endl;
            isValid = false;
            break;
        }
    }
    
    if (digitCount < 2) {
        std::cout << "Password must have at least 2 digits" << std::endl;
        isValid = false;
    }
    
    if (isValid) {
        std::cout << "Password is valid" << std::endl;
    }
}

int main() {
    std::string password;
    std::cin >> password;
    
    validate(password);
    
    return 0;
}
