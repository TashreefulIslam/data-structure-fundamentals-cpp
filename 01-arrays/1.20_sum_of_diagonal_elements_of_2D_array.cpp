
#include<iostream>
using namespace std;

int main()
{
    const int n = 3;

    int m[n][n] =
    {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j || i+j == n-1)
            {
                sum = sum + m[i][j];
            }
        }
    }

    cout << "Sum of primary diagonal: " << sum;

    return 0;
}
