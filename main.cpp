// COMSC-210 | Lab 5 | Johnathan Perez Baltazar

#include <iostream>
using namespace std;

int swap(int*, int*);

int x_Val = 5;
int y_Val = 10;

/**
 * @brief - Description of main
 * @return 
*/
int main() {
    int *xPtr = &x_Val, *yPtr = &y_Val;
    cout << "x = " << *xPtr << "  | y = " << *yPtr << endl;

    cout << "Swapping...\n";
    int sum = swap(xPtr, yPtr);
    cout << "x = " << xPtr << " | y = " << yPtr << endl;
    cout << "sum = " << sum << endl;
    return 0;
}

/**
 * @brief - Will swap the values of a and b, then return their sum by using their
 *          pointer references
 * @return 
*/
int swap(int *a, int *b) {
    int temp = a;
    a = b;
    b = temp;
    return a + b;
}