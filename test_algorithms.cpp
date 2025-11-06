#include "algorithms.h"
#include <cassert>

void testBirthdayMatching() {
    std::cout << "Testing Birthday Matching Algorithms...\n";
    
    // Test case 1: Duplicate exists
    std::vector<int> birthdays1 = {1, 2, 3, 2, 4};
    assert(findDuplicateBirthday(birthdays1) == 2);
    assert(findDuplicateBirthday_SLOW(birthdays1) == 2);
    
    // Test case 2: No duplicates
    std::vector<int> birthdays2 = {1, 2, 3, 4, 5};
    assert(findDuplicateBirthday(birthdays2) == -1);
    assert(findDuplicateBirthday_SLOW(birthdays2) == -1);
    
    // Test case 3: Duplicate at beginning
    std::vector<int> birthdays3 = {1, 1, 2, 3, 4};
    assert(findDuplicateBirthday(birthdays3) == 1);
    assert(findDuplicateBirthday_SLOW(birthdays3) == 1);
    
    // Test case 4: Duplicate at end
    std::vector<int> birthdays4 = {1, 2, 3, 4, 1};
    assert(findDuplicateBirthday(birthdays4) == 1);
    assert(findDuplicateBirthday_SLOW(birthdays4) == 1);
    
    // Test case 5: Empty input
    std::vector<int> birthdays5 = {};
    assert(findDuplicateBirthday(birthdays5) == -1);
    assert(findDuplicateBirthday_SLOW(birthdays5) == -1);
    
    // Test case 6: Single element
    std::vector<int> birthdays6 = {42};
    assert(findDuplicateBirthday(birthdays6) == -1);
    assert(findDuplicateBirthday_SLOW(birthdays6) == -1);
    
    std::cout << "All birthday matching tests passed! ✓\n";
}

void testDataStructures() {
    std::cout << "Testing Data Structures...\n";
    
    // Test static array
    std::array<int, 3> static_arr = {1, 2, 3};
    assert(static_arr[0] == 1);
    static_arr[1] = 42;
    assert(static_arr[1] == 42);
    
    // Test dynamic array
    std::vector<int> dynamic_arr;
    dynamic_arr.push_back(1);
    dynamic_arr.push_back(2);
    assert(dynamic_arr.size() == 2);
    assert(dynamic_arr[1] == 2);
    
    // Test hash set
    std::unordered_set<int> hash_set;
    hash_set.insert(1);
    hash_set.insert(2);
    hash_set.insert(1); // Duplicate
    assert(hash_set.size() == 2); // Only unique elements
    assert(hash_set.find(1) != hash_set.end());
    assert(hash_set.find(3) == hash_set.end());
    
    std::cout << "All data structure tests passed! ✓\n";
}

void testAsymptoticExamples() {
    std::cout << "Testing Asymptotic Examples...\n";
    
    // Test factorial
    assert(factorial(0) == 1);
    assert(factorial(1) == 1);
    assert(factorial(5) == 120);
    
    // Test binomial coefficient
    assert(binomialCoefficient(5, 2) == 10);
    assert(binomialCoefficient(5, 5) == 1);
    assert(binomialCoefficient(5, 0) == 1);
    
    std::cout << "All asymptotic examples tests passed! ✓\n";
}

int main() {
    std::cout << "=== Running Algorithm Tests ===\n\n";
    
    try {
        testBirthdayMatching();
        std::cout << "\n";
        
        testDataStructures();
        std::cout << "\n";
        
        testAsymptoticExamples();
        std::cout << "\n";
        
        std::cout << "=== All Tests Completed Successfully! ===\n";
        
        // Run demonstrations
        std::cout << "\n" << std::string(50, '=') << "\n";
        demonstrateBirthdayMatching();
        
        std::cout << "\n" << std::string(50, '=') << "\n";
        demonstrateDataStructures();
        
        std::cout << "\n" << std::string(50, '=') << "\n";
        demonstrateComplexityAnalysis();
        
        std::cout << "\n" << std::string(50, '=') << "\n";
        measurePerformance();
        
    } catch (const std::exception& e) {
        std::cerr << "Test failed with error: " << e.what() << "\n";
        return 1;
    }
    
    return 0;
}