#include "algorithms.h"

// O(n²) version using vector (inefficient)
int findDuplicateBirthday_SLOW(const std::vector<int>& birthdays) {
    std::vector<int> birthday_record; // Acts like a simple array

    for (size_t i = 0; i < birthdays.size(); ++i) {
        int new_bday = birthdays[i];
        
        // Linear scan through existing records - O(k) per iteration
        for (size_t j = 0; j < birthday_record.size(); ++j) {
            if (birthday_record[j] == new_bday) {
                std::cout << "  Found duplicate after checking " << i + 1 
                         << " students, made " << (i * (i + 1)) / 2 + j + 1 
                         << " comparisons total\n";
                return new_bday;
            }
        }
        
        // If not found, add to the record
        birthday_record.push_back(new_bday);
    }
    
    return -1;
}

// O(n) version using unordered_set (efficient)
int findDuplicateBirthday(const std::vector<int>& birthdays) {
    std::unordered_set<int> birthday_record;

    for (size_t i = 0; i < birthdays.size(); ++i) {
        int new_bday = birthdays[i];
        
        // Hash set lookup - O(1) average case
        if (birthday_record.find(new_bday) != birthday_record.end()) {
            std::cout << "  Found duplicate after checking " << i + 1 
                     << " students, made " << i + 1 << " lookups total\n";
            return new_bday;
        }
        
        birthday_record.insert(new_bday);
    }
    
    return -1;
}

void demonstrateBirthdayMatching() {
    std::cout << "=== Birthday Matching Problem ===\n";
    
    // Test case 1: Small group with duplicate
    std::vector<int> birthdays1 = {15, 72, 360, 15, 200};
    std::cout << "\nTest 1 - Small group with duplicate:\n";
    std::cout << "Birthdays: ";
    for (int bday : birthdays1) std::cout << bday << " ";
    std::cout << "\n";
    
    std::cout << "O(n) version: ";
    int result1 = findDuplicateBirthday(birthdays1);
    if (result1 != -1) {
        std::cout << "Duplicate found: " << result1 << "\n";
    } else {
        std::cout << "No duplicates found\n";
    }
    
    std::cout << "O(n²) version: ";
    int result2 = findDuplicateBirthday_SLOW(birthdays1);
    if (result2 != -1) {
        std::cout << "Duplicate found: " << result2 << "\n";
    } else {
        std::cout << "No duplicates found\n";
    }
    
    // Test case 2: No duplicates
    std::vector<int> birthdays2 = {15, 72, 360, 200};
    std::cout << "\nTest 2 - No duplicates:\n";
    std::cout << "O(n) version: ";
    int result3 = findDuplicateBirthday(birthdays2);
    if (result3 != -1) {
        std::cout << "Duplicate found: " << result3 << "\n";
    } else {
        std::cout << "No duplicates found\n";
    }
    
    // Performance comparison
    std::cout << "\n=== Performance Comparison ===\n";
    
    // Create larger test case
    std::vector<int> large_birthdays;
    for (int i = 0; i < 1000; ++i) {
        large_birthdays.push_back(i);
    }
    // Add a duplicate at the end
    large_birthdays.push_back(999);
    
    measureTime("O(n) Hash Set Version", [&]() {
        findDuplicateBirthday(large_birthdays);
    });
    
    measureTime("O(n²) Vector Version", [&]() {
        findDuplicateBirthday_SLOW(large_birthdays);
    });
}