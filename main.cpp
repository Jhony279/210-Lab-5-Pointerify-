// COMSC-210 | Lab 5 | Johnathan Perez Baltazar

#include <iostream>
using namespace std;

int swap(int &, int &);

/**
 * @brief - Description of main
 * @return 
*/
int main() {
    int x = 5, y = 10;
    cout << "x = " << x << "  | y = " << y << endl;

    cout << "Swapping...\n";
    int sum = swap(x, y);
    cout << "x = " << x << " | y = " << y << endl;
    cout << "sum = " << sum << endl;
    return 0;
}

int swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    return a + b;
}