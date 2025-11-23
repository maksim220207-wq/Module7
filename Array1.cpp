#include <iostream>
#include <memory> 


void printUniqueArray(const std::unique_ptr<int[]>& arr, size_t size) {
    std::cout << "Array elements: [";
    for (size_t i = 0; i < size; ++i) {
        
        std::cout << arr[i] << (i < size - 1 ? ", " : "");
    }
    std::cout << "]" << std::endl;
}

int main() {
    std::cout << "--- Unique Pointer Array Management ---" << std::endl;
    const size_t ARRAY_SIZE = 10;

    
    std::unique_ptr<int[]> uniqueArray = std::make_unique<int[]>(ARRAY_SIZE);

    
    std::cout << "Enter " << ARRAY_SIZE << " integer values:" << std::endl;
    for (size_t i = 0; i < ARRAY_SIZE; ++i) {
        std::cout << "Element [" << i << "]: ";
        std::cin >> uniqueArray[i];
    }

    
    printUniqueArray(uniqueArray, ARRAY_SIZE);

    return 0; 
}