#include <bits/stdc++.h>
using namespace std;


void printPattern1(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

/*
Output:-

* * * * * 
* * * * * 
* * * * * 
* * * * * 
* * * * * 

*/

void printPattern2(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

/*
Output:-

* 
* * 
* * * 
* * * * 
* * * * * 

*/

void printPattern3(int n) {
    for (int i = n; i >= 1; i--) {  
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

/*
Output:-

* * * * * 
* * * * 
* * * 
* * 
* 

*/

void printPattern4(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

/*
Output:-

    *    
   ***   
  *****  
 ******* 
*********


*/

void printPattern5(int n) {
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        cout << endl;
    }
}



int main() {
    int t;  
    cout << "Enter number of test cases: ";
    cin >> t;
    cout << "Enter the value of each test case: " << endl;

    while (t--) {
        int n;
        cin >> n;
        printPattern5(n);
    }
    return 0;
}
