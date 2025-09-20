//
//  main.cpp
//  1.MergeTrains
//
//  Created by Anton Vachkov on 11.07.25.
//

#include <iostream>
#include <vector>
#include <string>
#include <sstream>

void readSequence(std::istream& inputStream, std::vector<int>& out) {
    std::string line;
    std::getline(inputStream, line);
    
    std::istringstream iss(line);
    
    int num;
    while (iss >> num) {
        out.push_back(num);
    }
}

void printInReverse(const std::vector<int>& nums) {
    for (size_t i = nums.size() - 1; i != -1; i--) {
        std::cout << nums[i] << ' ';
    }
    std::cout << std::endl;
}

int main() {
    std::vector<int> trackA, trackB;
    
    readSequence(std::cin, trackA);
    readSequence(std::cin, trackB);
    std::vector<int> railtrackNumbers;
    
    railtrackNumbers.reserve(trackA.size() + trackB.size());
    
    long int trackAIndex = trackA.size() - 1, trackBIndex = trackB.size() - 1;
    
    while (true) {
        if (trackAIndex == -1) {
            for (size_t i = trackBIndex; i != -1; i--) {
                std::cout << 'B';
                railtrackNumbers.push_back(trackB[i]);
            }
            break;
        } else if (trackBIndex == -1) {
            for (size_t i = trackAIndex; i != -1; i--) {
                std::cout << 'A';
                railtrackNumbers.push_back(trackA[i]);
            }
            break;
        }
        
        if (trackA[trackAIndex] < trackB[trackBIndex]) {
            std::cout << 'A';
            railtrackNumbers.push_back(trackA[trackAIndex--]);
        }
        else {
            std::cout << 'B';
            railtrackNumbers.push_back(trackB[trackBIndex--]);
        }
    }
    
    printInReverse(railtrackNumbers);
    
    return 0;
}
