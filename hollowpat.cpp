#include<iostream>
using namespace std;

int main() {
    int rows, cols;
    
    // User input
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    // Outer loop → rows
    for (int i = 1; i <= rows; i++) {
        // If it's the first or last row → print all stars
        if (i == 1 || i == rows) {
            for (int j = 1; j <= cols; j++) {
                cout << "* ";
             }
        }
        // Else → hollow row
        else {
            cout << "* ";   // first star
            for (int k = 1; k <= cols - 2; k++) {
                cout << "  ";   // spaces inside
            }
            cout << "* ";   // last star
        }
        cout << endl;  // next line
    }

    return 0;
}
