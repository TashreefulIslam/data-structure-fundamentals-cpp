#include<iostream>
using namespace std;

int main()
{
    int n = 3;
    int m = 2;

    int a [n] = {1, 2, 3};
    int b [m] = {4, 5};

    int c[n+m-1] = {0}; 

    for(int j = m-1; j >= 0; j --)
    {
        int k = 0;
        for(int i = n-1; i >= 0; i--)
        {
            int t = a[i] * b[j] + c[i+j+1] + k;
            c[i+j+1] = t % 10;
            k = t / 10;


        }
        c[j] = k;

    }

    cout << "Multiplication Result: ";

    for(int i = 0; i < n + m; i++)
    {
        cout << c[i];
    }
cout<<endl;

     



}