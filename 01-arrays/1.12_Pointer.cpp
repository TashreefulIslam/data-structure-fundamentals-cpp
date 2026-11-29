
#include <iostream>
using namespace std;

int main()
{
    int *x; //declare a pointer x
    int b;

    b = 10;
    x = &b; //Store the memory address of b inside x

    cout << "Value of b: " << b << endl;

    cout << "Address of b: " << x << endl;

    cout << "Value stored in pointer x: " << x << endl;

    cout << "Value pointed to by x: " << *x << endl;

    return 0;
}
