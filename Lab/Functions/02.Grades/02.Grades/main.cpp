//
//  main.cpp
//  02.Grades
//
//  Created by Anton Vachkov on 17.06.25.
//

#include <iostream>

std::string gradeAsString(double grade) {
    std::string result = "";
    if (grade >= 2 && grade < 3) {
        result = "Fail";
    } else if (grade >= 3 && grade < 3.5) {
        result = "Poor";
    } else if (grade >= 3.5 && grade < 4.5) {
        result = "Good";
    } else if (grade >= 4.5 && grade < 5.5) {
        result = "Very good";
    } else if (grade >= 5.5 && grade <= 6) {
        result = "Excellent";
    }
    else {
        return "Wrong!";
    }
    
    return result;
}

int main() {
    double grade;
    std::cin >> grade;
    
    std::cout << gradeAsString(grade) << std::endl;
    
    return 0;
}
