#include "algorithms.h"
#include <cmath>
#include <iomanip>

// Calculate factorial (O(n) time, but result grows exponentially)
long long factorial(int n) {
    if (n <= 1) return 1;
    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

// Calculate binomial coefficient C(n, k)
long long binomialCoefficient(int n, int k) {
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;
    
    // Use multiplicative formula to avoid large factorials
    long long result = 1;
    for (int i = 1; i <= k; ++i) {
        result = result * (n - k + i) / i;
    }
    return result;
}

void demonstrateComplexityAnalysis() {
    std::cout << "=== Asymptotic Analysis Examples ===\n";
    
    // 1. Show factorial growth (exponential behavior)
    std::cout << "\n1. Factorial Growth (Illustrating Exponential Complexity):\n";
    std::cout << std::setw(5) << "n" << std::setw(15) << "n!" << std::setw(15) << "2^n" << "\n";
    std::cout << std::string(35, '-') << "\n";
    
    for (int n = 1; n <= 10; ++n) {
        std::cout << std::setw(5) << n 
                  << std::setw(15) << factorial(n)
                  << std::setw(15) << (1LL << n) << "\n";
    }
    
    // 2. Binomial coefficient example from lecture
    std::cout << "\n2. Binomial Coefficient C(n, 6006) = Θ(n^6006):\n";
    std::cout << "C(6010, 6006) = C(6010, 4) = " << binomialCoefficient(6010, 4) << "\n";
    std::cout << "This demonstrates polynomial growth of degree 6006\n";
    
    // 3. Logarithmic vs Linear vs Quadratic growth
    std::cout << "\n3. Comparing Growth Rates:\n";
    std::cout << std::setw(8) << "n" 
              << std::setw(12) << "log(n)" 
              << std::setw(12) << "n" 
              << std::setw(12) << "n*log(n)" 
              << std::setw(12) << "n^2" 
              << std::setw(12) << "2^n" << "\n";
    std::cout << std::string(68, '-') << "\n";
    
    for (int n = 2; n <= 32; n *= 2) {
        std::cout << std::setw(8) << n
                  << std::setw(12) << std::fixed << std::setprecision(2) << log2(n)
                  << std::setw(12) << n
                  << std::setw(12) << n * log2(n)
                  << std::setw(12) << n * n
                  << std::setw(12) << (1LL << n) << "\n";
    }
    
    // 4. Demonstrate the exponential explosion
    std::cout << "\n4. Exponential Growth is Intractable:\n";
    std::cout << "2^10 = " << (1 << 10) << " (1KB in bits)\n";
    std::cout << "2^20 = " << (1 << 20) << " (1MB in bits)\n"; 
    std::cout << "2^30 = " << (1LL << 30) << " (1GB in bits)\n";
    std::cout << "2^64 = " << "18,446,744,073,709,551,616 (huge!)\n";
}

void measurePerformance() {
    std::cout << "\n=== Algorithm Performance Measurement ===\n";
    
    const int SIZES[] = {100, 1000, 10000};
    
    for (int size : SIZES) {
        std::cout << "\n--- Input Size: " << size << " ---\n";
        
        // Create test data
        std::vector<int> test_data;
        for (int i = 0; i < size; ++i) {
            test_data.push_back(i);
        }
        // Add a duplicate at the end
        test_data.push_back(size - 1);
        
        measureTime("O(n) Birthday Matching", [&]() {
            findDuplicateBirthday(test_data);
        });
        
        // Only run the O(n²) version for smaller sizes (it gets too slow)
        if (size <= 1000) {
            measureTime("O(n²) Birthday Matching", [&]() {
                findDuplicateBirthday_SLOW(test_data);
            });
        } else {
            std::cout << "O(n²) version skipped for size " << size << " (too slow)\n";
        }
    }
}

// Utility function to measure execution time
template<typename Func>
void measureTime(const std::string& name, Func func) {
    auto start = std::chrono::high_resolution_clock::now();
    func();
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
    std::cout << name << ": " << duration.count() << " microseconds\n";
}