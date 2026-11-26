// 12. FINAL COMBINED CHALLENGES
// -----------------------------

// Challenge 1 — Student Result System

// Take:

// Student name
// Roll number
// 5 subject marks

// Calculate:

// Total
// Percentage
// Grade
// Pass/Fail

// Use:
// - variables
// - arrays
// - functions
// - if/else
// - strings

#include <iostream>
using namespace std;
#include <vector>

int main() {
    string name;
    vector <int> arr = {0,0,0,0,0};
    int sum=0,percent=0;
    // getline(cin,name);
    for (int i =0;i<5;i++){
        cin >> arr[i];
    }
    for (int i =0;i<5;i++){
        sum+=arr[i];
        // cout << arr[i];
    } 
    percent = (sum / 500.0) * 100;
    // cout << "Sun : " << sum << '\n';
    cout << "Marks : " << sum << '\n' ;
    cout << "Percentage : " << (sum / 500.0) * 100 << "\n";
    
    if(percent>90){
        cout << "Grade :  A+ \n" ;
    } else if(percent<90 && percent>=80){
        cout << "Grade :  A \n" ;
    }else if(percent<80 && percent>=70){
        cout << "Grade :  B \n" ;
    }else if(percent<70 && percent>=60){
        cout << "Grade :  B+ \n" ;
    }else if(percent<60 && percent>=50){
        cout << "Grade :  C \n" ;
    }else if(percent<50 && percent>=40){
        cout << "Grade :  D  \n" ;    
    }else if(percent<40 && percent>=30){
        cout << "Grade :  E \n" ;
    }else if(percent<30 && percent>=0){
        cout << "Grade :  F \n" ;
    }

    if(sum >165){
        cout << "pass";
    } else {
        cout << "fail";
    } 

    return 0;
}