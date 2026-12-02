#include "functions.hpp"
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
// Q1
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}

// Q2
int findMax(const int arr[], int n) {
    int maxVal = arr[0]; 
    for (int i = 1; i < n; ++i) {
        if (arr[i] > maxVal) {
            maxVal = arr[i]; 
        }
    }
    return maxVal;
}

// Q3
void reverseArray(int arr[], int n) {
    for (int i = 0; i < n / 2; ++i) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}

// Q4
bool isSorted(const int arr[], int n) {
    for(int i = 1; i < n ; i++){
        if (arr[i] < arr[i-1]) return false;
    }
    return true;
}

// Q5
int countGreaterThanAverage(const int arr[], int n) {
    int sum = sumArray(arr , n);
    int count = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] * n > sum) count++;
    }
    return count;
}
