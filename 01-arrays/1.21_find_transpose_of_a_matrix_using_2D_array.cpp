#include<iostream>
using namespace std;

int main()
{
    const int m = 4, n = 3;

    int A[m][n] =
    {
        {1,  2,  3},
        {4,  5,  6},
        {7,  8,  9},
        {10, 11, 12}
    };

    int B[n][m];
    for(int i = 0; i < m; i += 1)
    {
        for(int j = 0; j < n; j += 1)
        {
           B[j][i] = A[i][j]; //row to column and column to row 
        }
    }
    
    cout << "Output after transpose:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}