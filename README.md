# Algorithm Fundamentals - MIT 6.006 Recitation 1

A practical implementation and explanation of fundamental algorithm concepts from MIT's 6.006 Introduction to Algorithms, with C++ examples.

## 📚 Overview

This repository contains detailed explanations and C++ implementations of core algorithm concepts covered in MIT 6.006 Recitation 1. The material focuses on problem-solving, algorithm correctness, efficiency analysis, and practical data structure applications.

## 🎯 Key Concepts

### 1. Problems vs Algorithms
- **Problem**: A general description relating inputs to correct outputs
- **Algorithm**: A specific procedure that maps inputs to outputs
- **Correctness**: Proven using mathematical induction

### 2. Asymptotic Analysis (Big O Notation)
- **Big O (O)**: Worst-case upper bound
- **Big Omega (Ω)**: Best-case lower bound  
- **Big Theta (Θ)**: Tight bound (both upper and lower)

### 3. Common Time Complexities
| Complexity | Name | Example (n=1000) |
|------------|------|------------------|
| Θ(1) | Constant | Array access |
| Θ(log n) | Logarithmic | Binary search |
| Θ(n) | Linear | Iterating array |
| Θ(n²) | Quadratic | Nested loops |
| Θ(n^c) | Polynomial | |
| 2^Θ(n^c) | Exponential | Intractable problems |

## 🛠️ C++ Implementations

### Birthday Matching Problem
Find duplicate birthdays in a group using different data structures:

```cpp
// O(n²) version using vector (inefficient)
int findDuplicateBirthday_SLOW(const std::vector<int>& birthdays);

// O(n) version using unordered_set (efficient)  
int findDuplicateBirthday(const std::vector<int>& birthdays);