//
//  main.cpp
//  4.PrintNameOfNumbers
//
//  Created by Anton Vachkov on 18.06.25.
//

#include <iostream>

std::string digitToString(int digit) {
    switch (digit) {
        case 1: return "one";
        case 2: return "two";
        case 3: return "three";
        case 4: return "four";
        case 5: return "five";
        case 6: return "six";
        case 7: return "seven";
        case 8: return "eight";
        case 9: return "nine";
        default: return "";
    }
}

std::string after19ToString(int n2, int n1) {
    std::string res;
    switch (n2) {
        case 1: res = "ten"; break;
        case 2: res = "twenty"; break;
        case 3: res = "thirty"; break;
        case 4: res = "fourty"; break;
        case 5: res = "fifty"; break;
        case 6: res = "sixty"; break;
        case 7: res = "seventy"; break;
        case 8: res = "eighty"; break;
        case 9: res = "ninety"; break;
        default: res = ""; break;
    }
    
    return res;
}

std::string getTens(int n2, int n1) {
    int tens = n2 * 10 + n1;
    
    if (tens < 20) {
        switch (tens) {
            case 10: return "ten";
            case 11: return "eleven";
            case 12: return "twelve";
            case 13: return "thirteen";
            case 14: return "fourteen";
            case 15: return "fifteen";
            case 16: return "sixteen";
            case 17: return "seventeen";
            case 18: return "eighteen";
            case 19: return "nineteen";
            default: return digitToString(n1);
        }
    } else {
        std::string res;
        switch (n2) {
            case 1: res = "ten "; break;
            case 2: res = "twenty "; break;
            case 3: res = "thirty "; break;
            case 4: res = "forty "; break;
            case 5: res = "fifty "; break;
            case 6: res = "sixty "; break;
            case 7: res = "seventy "; break;
            case 8: res = "eighty "; break;
            case 9: res = "ninety "; break;
            default: res = ""; break;
        }
        
        res += digitToString(n1);
        
        return res;
    }
    
    return "";
}

int main() {
    int number;
    std::cin >> number;
    
    if (number == 0) {
        std::cout << "zero" << std::endl;
        return 0;
    }
    
    int n1 = number % 10;
    int n2 = (number / 10) % 10;
    int n3 = (number / 100) % 10;
    int n4 = (number / 1000) % 10;
    
    if (number < 10) {
        std::cout << digitToString(n1) << std::endl;
        return 0;
    }
    
    if (number >= 10 && number < 20) {
        std::cout << getTens(n2, n1) << std::endl;
        return 0;
    }
    
    if (n4) {
        std::cout << digitToString(n4) << " thousand ";
        if (n3 == 0 && n2 == 0 && n1 == 0) {
            std::cout << std::endl;
        }
    }
    
    if (n3) {
        std::cout << digitToString(n3) << " hundred ";
        if (n2 == 0 && n1 == 0) {
            std::cout << std::endl;
        }
    }
    
    if (n2 || n1) {
        std::cout << getTens(n2, n1) << std::endl;
    }
    
    return 0;
}
