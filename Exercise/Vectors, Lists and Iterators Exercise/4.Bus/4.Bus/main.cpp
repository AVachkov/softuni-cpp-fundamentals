//
//  main.cpp
//  4.Bus
//
//  Created by Anton Vachkov on 14.07.25.
//

#include <iostream>
#include <sstream>
#include <vector>
#include <climits>

int convertToMinutes(const std::string& arrivalTime) {
    
    int hour = ((arrivalTime[0] - '0') * 10 + (arrivalTime[1] - '0')) * 60;
    int minute = ((arrivalTime[2] - '0') * 10 + (arrivalTime[3] - '0'));
    
    return hour + minute;
}

int main() {
    
    int n;
    std::cin >> n;
    
    std::vector<std::string> arrivals;
    arrivals.reserve(n);
    
    std::string militaryFormat;
    while (n--) {
        std::cin >> militaryFormat;
        arrivals.push_back(militaryFormat);
    }
    
    std::string trainDepartureStr;
    std::cin >> trainDepartureStr;
    
    int trainDepartureMinutes = convertToMinutes(trainDepartureStr);
    
    int min = INT_MAX;
    
    int position = 0;
    for (int i = 0; i < arrivals.size(); i++) {
        
        int arrivalMinutes = convertToMinutes(arrivals[i]);
        
        int diff = trainDepartureMinutes - arrivalMinutes;
        
        if (diff < 0) {
            diff += (24*60);
        }
        
        if (diff < min) {
            min = diff;
            position = i;
        }
    }
    
    std::cout << position + 1 << std::endl;
    
    return 0;
}
