#include <iostream>
#include <memory>
#include <algorithm> 
#include <limits>    
#include <utility>   

using PairMinMax = std::pair<int, int>;


int calculateSum(std::weak_ptr<int> weakArr, size_t size) {
    
    if (std::shared_ptr<int> sharedArr = weakArr.lock()) {
        int sum = 0;
        
        for (size_t i = 0; i < size; ++i) {
            sum += sharedArr.get()[i];
        }
        return sum;
    }
    else {
        std::cerr << "[ERROR]: Array memory has been deallocated." << std::endl;
        return 0;
    }
}


PairMinMax findMinMax(std::weak_ptr<int> weakArr, size_t size) {
    if (std::shared_ptr<int> sharedArr = weakArr.lock()) {
        if (size == 0) return { 0, 0 };

        int* beginPtr = sharedArr.get();
        int* endPtr = sharedArr.get() + size;

        int minVal = *std::min_element(beginPtr, endPtr);
        int maxVal = *std::max_element(beginPtr, endPtr);

        return { minVal, maxVal }; 
    }
    else {
        std::cerr << "[ERROR]: Array memory has been deallocated." << std::endl;
        return { std::numeric_limits<int>::max(), std::numeric_limits<int>::min() };
    }
}

int main() {
    std::cout << "\n--- Shared Pointer Array Management ---" << std::endl;
    int n;
    std::cout << "Enter the size of the array (n): ";
    std::cin >> n;

    if (n <= 0) return 0;

    
    std::shared_ptr<int> sharedArray(new int[n], std::default_delete<int[]>());

    std::cout << "Enter " << n << " integer values:" << std::endl;
    for (int i = 0; i < n; ++i) {
        std::cout << "Element [" << i << "]: ";
        std::cin >> sharedArray.get()[i];
    }

    
    std::weak_ptr<int> weakArray = sharedArray;

    
    std::cout << "\nArray elements: ";
    for (int i = 0; i < n; ++i) {
        std::cout << sharedArray.get()[i] << (i < n - 1 ? ", " : "");
    }
    std::cout << "\nShared Ptr Use Count: " << sharedArray.use_count() << std::endl;


    
    int sum = calculateSum(weakArray, n);
    PairMinMax minMax = findMinMax(weakArray, n);

    std::cout << "Sum of elements: " << sum << std::endl;
    std::cout << "Minimum element: " << minMax.first << std::endl;
    std::cout << "Maximum element: " << minMax.second << std::endl;

    return 0;
}