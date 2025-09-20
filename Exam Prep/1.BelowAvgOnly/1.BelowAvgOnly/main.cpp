//
//  main.cpp
//  1.BelowAvgOnly
//
//  Created by Anton Vachkov on 15.07.25.
//

#include <iostream>
#include <vector>

int getAvg(std::vector<int> & nums) {
    int sum = 0;
    for (int& n : nums) {
        sum += n;
    }
    
    return sum / nums.size();
}

int main() {
    int n;
    std::cin >> n;
    
    std::vector<int> nums;
    
    int current;
    for (int i = 0; i < n; i++) {
        std::cin >> current;
        
        nums.push_back(current);
    }
    
    int avg = getAvg(nums);
    
    int sumEven = 0, sumOdd = 0;
    
    for (int i = 0; i < n; i++) {
        if (nums[i] > avg)
            continue;
        
        if (i % 2 == 0) {
            sumEven += nums[i];
        } else {
            sumOdd += nums[i];
        }
    }
    
    std::cout << sumEven * sumOdd << std::endl;
    
    
    return 0;
}
