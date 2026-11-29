#include<iostream>
using namespace std;


int main()
{

    int *a, *b;
    a = new int[10]{10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    b = new int[7]; //allocate space for b
    for(int i = 0; i < 7; i++)
    {
        b[i] = a[i]; //coping first 7 elements from a to b
    }
    delete[] a; //free up array a
    a = b; //assigns b into a

    //output
    cout << "Array after reducing size: ";
    for(int i = 0; i < 7; i++)
    {
        cout<<a[i]<<" ";
    }
}
