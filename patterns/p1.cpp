#include<bits/stdc++.h>
using namespace std;

void print1(int n) {
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            cout << "* " ;
        }
        cout << endl;
    }
}
void print2(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j<=i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

void print3(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j<=i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
}

void print4(int n) { 
    for (int i = 1; i <= n; i++) { 

        for (int j = 1; j <= i; j++) { 
            cout << i << " "; 
        } 

        cout << endl; 
    } 
}

void print5(int n) { 
    for (int i = 1; i <= n; i++) { 
                                                       //1 = 5 stars     n-row+1 = 5-1+1 = 5
                                                       //2 = 4 stars
                                                       //3 = 3 stars
                                                       //4 = 2 stars
                                                       //5 = 1 stars
        for (int j = 0; j < n-i+1; j++) { 
            cout <<"* "; 
        } 

        cout << endl; 
    } 
}

void print6(int n) {  
    for (int i = 1; i <= n; i++) {  

        for (int j = 1; j <= n-i+1; j++) {  
            cout << j << " ";  
        }  

        cout << endl;  
    }  
}

void print7(int n) {  
    for (int i = 0; i < n; i++) {  
        //spaces
        for (int j = 0; j < n-i-1; j++) {  
            cout << " ";  
        }  
        // stars
        for (int j = 0; j < 2*i+1; j++) {  
            cout << "*";  
        }  
        //spaces
         for (int j = 0; j < n-i-1; j++) {  
            cout << " ";  
        }  
        cout << endl;  
    }  
}

void print8(int n) {  
    for (int i = 0; i < n; i++) {  
        //spaces
        for (int j = 0; j < i; j++) {  
            cout << " ";  
        }  
        // stars
        for (int j = 0; j < 2*n -(2*i + 1); j++) {  
            cout << "*";  
        }  
        //spaces
         for (int j = 0; j < i; j++) {  
            cout << " ";  
        }  
        cout << endl;  
    }  
}
// print 9 is combo of print 7 and print 8
void print10(int n) {
    for ( int i = 1; i <= 2*n-1; i++) {
        int stars = i;
        if (i > n) {stars = 2*n-i;}
        for ( int j = 0; j <= stars; j++) {
            cout << "*";
        }
        cout << endl;
    }
}


void print11(int n) {
    int start = 1;
    for ( int i = 0; i < n; i++) {
        if (i % 2 == 0) {start = 1;}
        else { start = 0;}
        for ( int j = 0; j <= i; j++) {
            cout << start << " ";
            start = 1 - start;
        }
        cout << endl;
    }
}

void print12(int n) {

    for (int i = 1; i <= n; i++) {

        // LEFT
        for (int j = 1; j <= i; j++) {
            cout << j;
        }

        // SPACES
        for (int j = 1; j <= 2 * (n - i); j++) {
            cout << " ";
        }

        // RIGHT
        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        cout << endl;
    }
}

void print13(int n) {
    int num = 1;
    for ( int i = 1; i <= n; i++) {

        for ( int j = 1; j <= i; j++) {
            cout << num << "";
            num = num + 1;
        }
        cout << endl;
    }
}

void print14(int n) {
    for ( int i = 0; i < n; i++) {
        for ( char ch = 'A'; ch <= 'A'+i; ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void print15(int n) {
    for ( int i = 0; i < n; i++) {
        for ( char ch = 'A'; ch <= 'A'+(n-i-1); ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void print16(int n) {
    for ( int i = 0; i < n; i++) {
        char ch = 'A'+i;
        for ( int j = 0; j<=i; j++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void print17(int n) {  
    for (int i = 0; i < n; i++) {  
        //spaces
        for (int j = 0; j < n-i-1; j++) {  
            cout << " ";  
        }  
        // Initialize character to start from 'A'
        char ch = 'A';

        // Calculate midpoint of the row
        int breakpoint = (2 * i + 1) / 2;

        // Print the characters in the row
        for (int j = 1; j <= 2 * i + 1; j++) {
            cout << ch;

            // Increment character till the midpoint, then decrement
            if (j <= breakpoint) ch++;
            else ch--;
        }

        //spaces
         for (int j = 0; j < n-i-1; j++) {  
            cout << " ";  
        }  
        cout << endl;  
    }  
}

void print18(int n) {
    for(int i=0; i<n; i++) {
        for ( char ch = 'E'-i ; ch <= 'E'; ch++ ) {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void print19(int n) {
       //upper half
      for(int i = 0; i < n; i++) {
        //stars 
        for (int j = 1; j <= n-i; j++) {
            cout << "*";
        }
        //spaces
        for (int j = 0; j < 2*i; j++) {
            cout << " ";
        }
        //stars
        for (int j = 1; j <= n-i; j++) {
            cout << "*";
        }
        cout << endl;
      }
      // Lower half
      for (int i = 1; i <= n; i++) {

        // Left stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }

        // Middle spaces
        for (int j = 0; j < 2 * n - 2 * i; j++) {
            cout << " ";
        }

        // Right stars
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }

        cout << endl;
    }
}

void print20(int n) {
    int spaces = 2*n-2;
    for(int i =1; i<= 2*n-1; i++) {
        int stars = i;
        if(i>n) stars = 2*n-i;
        for(int j =1; j<=stars;j++) {
            cout << "*";
        }
        for(int j =1;j<=spaces;j++) {
            cout << " ";
        }
        for(int j=1; j<=stars; j++) {
            cout << "*";
        }
        cout << endl;
        if(i<n)  spaces = spaces-2;
        else spaces = spaces +2;
    }
}

 void print21(int n) {
        // Outer loop for rows
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                // Print star if it's a border cell
                if (i == 0 || j == 0 || i == n - 1 || j == n - 1)
                    cout << "*";
                else
                    cout << " ";
            }
            cout << endl;
        }
    }

     void print22(int n) {
        // Outer loop for rows
        for (int i = 0; i < 2 * n - 1; i++) {
            // Inner loop for columns
            for (int j = 0; j < 2 * n - 1; j++) {
                // Calculate distance from top
                int top = i;
                // Calculate distance from left
                int left = j;
                // Calculate distance from bottom
                int bottom = (2 * n - 2) - i;
                // Calculate distance from right
                int right = (2 * n - 2) - j;

                // Take the minimum of all four distances
                int minDist = min(min(top, bottom), min(left, right));

                // Print number (starts with n at border, decreases inside)
                cout << (n - minDist) << " ";
            }
            // Move to the next row
            cout << endl;
        }
    }

    

int main() { 
    int t;       //test cases
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        print22(n);
    }
}