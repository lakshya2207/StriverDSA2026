// Challenge 2 — Number Analyzer

// Input:
// 10 numbers

// Your program should find:

// Sum
// Average
// Largest
// Smallest
// Even count
// Odd count
// Positive count
// Negative count

// Use functions wherever possible.


#include <iostream>
#include <vector>
using namespace std;

int calculateSum(vector<int>& arr) {
    int sum = 0;
    for (int x : arr)
        sum += x;
    return sum;
}

int findLargest(vector<int>& arr) {
    int largest = arr[0];

    for (int x : arr) {
        if (x > largest)
            largest = x;
    }
    return largest;
}

int findSmallest(vector<int>& arr) {
    int smallest = arr[0];

    for (int x : arr) {
        if (x < smallest)
            smallest = x;
    }
    return smallest;
}

int main() {
    int n = 10;
    vector<int> arr(n);

    int evenCount = 0, oddCount = 0;
    int positiveCount = 0, negativeCount = 0;

    // Input
    cout << "Enter 10 numbers:\n";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Counting
    for (int x : arr) {
        if (x > 0)
            positiveCount++;
        else if (x < 0)
            negativeCount++;

        if (x % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    // Calculations
    int sum = calculateSum(arr);
    double average = (double)sum / n;

    // Output
    cout << "\nSum : " << sum << '\n';
    cout << "Average : " << average << '\n';
    cout << "Largest : " << findLargest(arr) << '\n';
    cout << "Smallest : " << findSmallest(arr) << '\n';
    cout << "Even count : " << evenCount << '\n';
    cout << "Odd count : " << oddCount << '\n';
    cout << "Positive count : " << positiveCount << '\n';
    cout << "Negative count : " << negativeCount << '\n';

    return 0;
}
