//
//  main.cpp
//  4.CharMultiplier
//
//  Created by Anton Vachkov on 1.07.25.
//

#include <iostream>
#include <string>
#include <sstream>

int getSmallerSize(const std::string & a, const std::string & b, bool & areEqual, std::string & biggerString) {
    if (a.size() > b.size()) {
        areEqual = false;
        biggerString = a;
        return b.size();
    } else if (b.size() > a.size()) {
        areEqual = false;
        biggerString = b;
        return a.size();
    } else {
        areEqual = true;
        biggerString = '\0';
        return a.size();
    }
}

int main() {
    std::string first, second;
    
    std::cin >> first >> second;
    
    bool areEqual;
    std::string biggerString;
    
    int len = getSmallerSize(first, second, areEqual, biggerString);
    
    int sum = 0;
    
    for (int i = 0; i < len; i++) {
        sum += first[i] * second[i];
    }
    
    if (!areEqual) {
        for (int i = len; i < biggerString.size(); i++) {
            sum += biggerString[i];
        }
    }
    
    std::cout << sum << std::endl;
    
    return 0;
}
