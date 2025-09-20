//
//  main.cpp
//  2.LongestSequence
//
//  Created by Anton Vachkov on 23.06.25.
//

#include <iostream>

void readArray(int * arr, int size) {
    for (int i = 0; i < size; i++)
        std::cin >> arr[i];
}

void printArrayLine(int * arr, int start, int end) {
    for (int i = start; i <= end; i++)
        std::cout << arr[i] << ' ';
    std::cout << std::endl;
}

int main() {
    int n;
    std::cin >> n;
    
    int arr[100];
    
    readArray(arr, n);
    
    int maxStartIdx = 0;
    
    int startIdx = 0;
    
    int len = 1, maxlen = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[startIdx]) {
            len++;
        } else {
            if (len >= maxlen) {
                maxlen = len;
                maxStartIdx = startIdx;
            }
            startIdx = i;
            len = 1;
        }
    }
    
    if (len >= maxlen) {
        maxlen = len;
        maxStartIdx = startIdx;
    }
    
    for (int i = 0; i < maxlen; i++)
        std::cout << arr[maxStartIdx] << ' ';
    std::cout << std::endl;
    
    return 0;
}
