#include <bits/stdc++.h>
using namespace std;

// 1. Square Pattern
void printPattern1(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}
/*
* * * * *
* * * * *
* * * * *
* * * * *
* * * * *
*/

// 2. Right-Angled Triangle
void printPattern2(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}
/*
*
* *
* * *
* * * *
* * * * *
*/

// 3. Inverted Right-Angled Triangle
void printPattern3(int n) {
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}
/*
* * * * *
* * * *
* * *
* *
*
*/

// 4. Pyramid
void printPattern4(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }
}
/*
    *
   ***
  *****
 *******
*********
*/

// 5. Inverted Pyramid
void printPattern5(int n) {
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }
}
/*
*********
 *******
  *****
   ***
    *
*/

// 6. Diamond Pattern (Pyramid + Inverted Pyramid)
void printPattern6(int n) {
    // Top pyramid
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }
    // Bottom inverted pyramid
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }
}
/*
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
*/

// 7. Hollow Square
void printPattern7(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == 1 || i == n || j == 1 || j == n) cout << "* ";
            else cout << "  ";
        }
        cout << endl;
    }
}
/*
* * * * *
*       *
*       *
*       *
* * * * *
*/

// 8. Number Triangle
void printPattern8(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << j << " ";
        cout << endl;
    }
}
/*
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
*/

// 9. Inverted Number Triangle
void printPattern9(int n) {
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) cout << j << " ";
        cout << endl;
    }
}
/*
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1
*/

// 10. Pascal’s Triangle
void printPattern10(int n) {
    for (int line = 1; line <= n; line++) {
        int C = 1;
        for (int i = 1; i <= line; i++) {
            cout << C << " ";
            C = C * (line - i) / i;
        }
        cout << endl;
    }
}
/*
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
*/

// 11. Floyd’s Triangle
void printPattern11(int n) {
    int num = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << num++ << " ";
        }
        cout << endl;
    }
}
/*
1
2 3
4 5 6
7 8 9 10
*/

// 12. Hollow Pyramid
void printPattern12(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1 || i == n) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
}
/*
    *
   * *
  *   *
 *     *
*********
*/

int main() {
    int t;
    cout << "Enter number of test cases: ";
    cin >> t;
    cout << "Enter the value of each test case: " << endl;

    while (t--) {
        int n;
        cin >> n;
        // Call any pattern function here
        printPattern12(n);
    }
    return 0;
}
