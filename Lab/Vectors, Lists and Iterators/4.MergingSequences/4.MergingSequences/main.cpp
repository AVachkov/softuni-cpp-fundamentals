//
//  main.cpp
//  4.MergingSequences
//
//  Created by Anton Vachkov on 6.07.25.
//

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <list>

bool checkIndex(const std::vector<int> & vector, const size_t & index) {
    return index >= 0 && index < vector.size();
}

void mergeVector(const std::vector<int> & first, const std::vector<int> & second, std::vector<int> & result) {
    size_t maxLen = first.size() > second.size() ? first.size() : second.size();
    
    for (size_t i = 0; i < maxLen; i++) {
        if (checkIndex(first, i)) {
            result.push_back(first[i]);
        }
        
        if (checkIndex(second, i)) {
            result.push_back(second[i]);
        }
    }
}

void print(std::vector<int> & nums) {
    for (std::vector<int>::iterator itr = nums.begin(); itr != nums.end(); itr++) {
        std::cout << *itr << ' ';
    }
    std::cout << std::endl;
}

int main_vector() {
    std::string firstLine, secondLine;
    
    std::getline(std::cin, firstLine);
    std::getline(std::cin, secondLine);
    
    std::vector<int> first, second;
    
    {
        int n;
        
        std::istringstream iss1(firstLine);
        while (iss1 >> n) {
            first.push_back(n);
        }
        
        std::istringstream iss2(secondLine);
        while (iss2 >> n) {
            second.push_back(n);
        }
    }
    
    std::vector<int> result;
    result.reserve(first.size() + second.size());
    
    mergeVector(first, second, result);
    
    print(result);
    
    return 0;
}

void readList(std::istream & inputStream, std::list<int> & list) {
    
    std::string line;
    std::getline(inputStream, line);
    
    std::istringstream iss(line);
    
    int num;
    while (iss >> num)
        list.push_back(num);
    
}

int main() {
    std::list<int> first, second;
    
    readList(std::cin, first);
    readList(std::cin, second);
    
    std::list<int>::iterator itr1 = first.begin(), itr2 = second.begin();
    
    while (itr1 != first.end() || itr2 != second.end()) {
        
        if (itr1 != first.end()) {
            std::cout << *itr1 << ' ';
            itr1++;
        }
        
        if (itr2 != second.end()) {
            std::cout << *itr2 << ' ';
            itr2++;
        }
    }
    
    std::cout << std::endl;
    
    return 0;
}
