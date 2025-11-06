#include "algorithms.h"

void demonstrateStaticArray() {
    std::cout << "\n=== Static Array (std::array) ===\n";
    
    // Fixed-size array allocated on stack
    std::array<int, 5> static_array = {1, 2, 3, 4, 5};
    
    std::cout << "Static array contents: ";
    for (int val : static_array) {
        std::cout << val << " ";
    }
    std::cout << "\n";
    
    // O(1) access time demonstration
    std::cout << "O(1) access examples:\n";
    std::cout << "  static_array[2] = " << static_array[2] << "\n";
    static_array[3] = 42; // O(1) write
    std::cout << "  After static_array[3] = 42: ";
    for (int val : static_array) std::cout << val << " ";
    std::cout << "\n";
}

void demonstrateDynamicArray() {
    std::cout << "\n=== Dynamic Array (std::vector) ===\n";
    
    std::vector<int> dynamic_array;
    
    // Amortized O(1) push_back operations
    std::cout << "Pushing back elements: ";
    for (int i = 1; i <= 5; ++i) {
        dynamic_array.push_back(i * 10);
        std::cout << dynamic_array.back() << " ";
    }
    std::cout << "\n";
    
    // O(1) random access
    std::cout << "O(1) access: dynamic_array[2] = " << dynamic_array[2] << "\n";
    
    // Demonstrate amortized growth
    std::cout << "Vector capacity: " << dynamic_array.capacity() 
              << ", size: " << dynamic_array.size() << "\n";
}

void demonstrateHashSet() {
    std::cout << "\n=== Hash Set (std::unordered_set) ===\n";
    
    std::unordered_set<int> hash_set;
    
    // O(1) average case insertion
    std::vector<int> values = {5, 2, 8, 5, 1, 9, 2}; // Contains duplicates
    
    std::cout << "Inserting values: ";
    for (int val : values) {
        std::cout << val << " ";
        hash_set.insert(val); // O(1) average
    }
    std::cout << "\n";
    
    std::cout << "Hash set contents (unique, unordered): ";
    for (int val : hash_set) {
        std::cout << val << " ";
    }
    std::cout << "\n";
    
    // O(1) average case lookup
    std::cout << "O(1) lookup examples:\n";
    for (int search_val : {5, 3, 8}) {
        if (hash_set.find(search_val) != hash_set.end()) {
            std::cout << "  Found " << search_val << " in set\n";
        } else {
            std::cout << "  " << search_val << " not found in set\n";
        }
    }
}

void demonstrateDataStructures() {
    std::cout << "=== Data Structure Demonstrations ===\n";
    
    demonstrateStaticArray();
    demonstrateDynamicArray();
    demonstrateHashSet();
    
    // Performance comparison for different operations
    std::cout << "\n=== Operation Performance Comparison ===\n";
    
    const int SIZE = 10000;
    std::vector<int> test_data;
    for (int i = 0; i < SIZE; ++i) {
        test_data.push_back(i);
    }
    
    // Vector insertion
    measureTime("Vector push_back (" + std::to_string(SIZE) + " elements)", [&]() {
        std::vector<int> vec;
        for (int i = 0; i < SIZE; ++i) {
            vec.push_back(test_data[i]);
        }
    });
    
    // HashSet insertion
    measureTime("HashSet insert (" + std::to_string(SIZE) + " elements)", [&]() {
        std::unordered_set<int> set;
        for (int i = 0; i < SIZE; ++i) {
            set.insert(test_data[i]);
        }
    });
}