// Task 3 — String With Spaces

// Input:
// Lakshya Sharma

// Use getline() to read the complete name.

// Understand the difference between:

// cin >>

// and:

// getline()

// and when each should be used.

#include <iostream>
using namespace std;

int main() {
    string s,str;
    getline(cin, str) ;
    cin >>s ;
    cout << "s : "<< s;
    cout << "\nstr : "<< str;
    return 0;
}