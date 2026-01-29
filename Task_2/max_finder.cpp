#include <algorithm>
#include "max_finder.h"

using namespace std;

int findMaxRecursive(int arr[], int start, int end);

int findMax(int arr[], int n) {
    if (n <= 0 || arr == nullptr) {
        return -1; 
    }
    
    return findMaxRecursive(arr, 0, n - 1);
}

int findMaxRecursive(int arr[], int start, int end) {
    if (start == end) {
        return arr[start];
    }
    else if (end - start == 1) {
        return max(arr[start], arr[end]);
    }
    
    int length = end - start + 1;
    int third = start + length / 3;
    
    if (third == start) {
        third = start + 1;
    }
    
    int maxFirst = findMaxRecursive(arr, start, third);
    int maxRest = findMaxRecursive(arr, third + 1, end);
    
    return max(maxFirst, maxRest);
}