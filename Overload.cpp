#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <iomanip> 
#include <algorithm> 



void print(int value) {
    std::cout << "[Type: int] Content: " << value << std::endl;
}

void print(float value) {
    std::cout << "[Type: float] Content: " << std::fixed << std::setprecision(2) << value << std::endl;
}

void print(const std::string& value) {
    std::cout << "[Type: std::string] Content: \"" << value << "\"" << std::endl;
}

void print(const char* value) {
    std::cout << "[Type: char* (C-style string)] Content: \"" << value << "\"" << std::endl;
}


void print(const int* array, size_t size) {
    std::cout << "[Type: int* (array)] Size: " << size << ", Content: [";
    for (size_t i = 0; i < size; ++i) {
        std::cout << array[i] << (i < size - 1 ? ", " : "");
    }
    std::cout << "]" << std::endl;
}

void print(const std::vector<int>& vec) {
    std::cout << "[Type: std::vector<int>] Size: " << vec.size() << ", Content: [";
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i] << (i < vec.size() - 1 ? ", " : "");
    }
    std::cout << "]" << std::endl;
}

void print(const std::shared_ptr<int>& ptr) {
    std::cout << "[Type: std::shared_ptr<int>] Use Count: " << ptr.use_count() << ", Content: " << (ptr ? std::to_string(*ptr) : "NULL") << std::endl;
}

void print(const std::unique_ptr<double>& ptr) {
    
    std::cout << "[Type: std::unique_ptr<double>] Content: " << (ptr ? std::to_string(*ptr) : "NULL") << std::endl;
}

int main() {
    std::cout << "--- Overloaded print functions Demo ---" << std::endl;

    int i = 42;
    print(i);

    float f = 3.14159f;
    print(f);

    std::string s = "Hello Overloading";
    print(s);

    const char* c_str = "C-string";
    print(c_str);

    int arr[] = { 10, 20, 30, 40 };
    print(arr, 4);

    std::vector<int> v = { 5, 6, 7 };
    print(v);

    std::shared_ptr<int> sp = std::make_shared<int>(99);
    print(sp);

    std::unique_ptr<double> up = std::make_unique<double>(123.45);
    print(up);

    return 0;
}