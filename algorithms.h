#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <vector>
#include <array>
#include <unordered_set>
#include <chrono>
#include <iostream>

// Birthday Matching Algorithms
int findDuplicateBirthday_SLOW(const std::vector<int>& birthdays);
int findDuplicateBirthday(const std::vector<int>& birthdays);
void demonstrateBirthdayMatching();

// Data Structure Examples
void demonstrateDataStructures();
void demonstrateStaticArray();
void demonstrateDynamicArray();
void demonstrateHashSet();

// Asymptotic Analysis Examples
void demonstrateComplexityAnalysis();
long long factorial(int n);
long long binomialCoefficient(int n, int k);
void measurePerformance();

// Utility Functions
template<typename Func>
void measureTime(const std::string& name, Func func);

#endif // ALGORITHMS_H