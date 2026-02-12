// COMSC-210 | Lab 5 | Johnathan Perez Baltazar

#include <iostream>
using namespace std;

int swap(int*, int*);

int x_Val = 5;
int y_Val = 10;

/**
 * @brief 
 * @return 
*/
int main() {
    // Create 2 pointer values referrencing the x and y variables
    int *xPtr = &x_Val, *yPtr = &y_Val;
    cout << "x = " << *xPtr << "  | y = " << *yPtr << endl;

    cout << "Swapping...\n";
    int sum = swap(xPtr, yPtr);
    cout << "x = " << *xPtr << " | y = " << *yPtr << endl;
    cout << "sum = " << sum << endl;
    return 0;
}

/**
 * @brief Will swap the pointer values of a and b live
 * @param a A pointer datatype to swap it's value with a
 * @param b A pointer datatype to swap it's value with a
 * @return Returns the sum of the values for 
*/
int swap(int *a, int *b) {
    // Store the pointer value of a in a temporary variable before assigning a
    // to b's pointer Value and then doing the reverse to b's pointer value
    int temp = *a;
    *a = *b;
    *b = temp;
    return *a + *b;
}