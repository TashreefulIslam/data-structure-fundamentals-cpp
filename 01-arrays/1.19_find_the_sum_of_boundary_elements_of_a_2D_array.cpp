#include<iostream>
using namespace std;

int main()
{
    const int m = 5, n = 6;
    

    int A[m][n] = {
        {1,  2,  3,  4,  5,  6},
        {7,  8,  9,  10, 11, 12},
        {13, 14, 15, 16, 17, 18},
        {19, 20, 21, 22, 23, 24},
        {25, 26, 27, 28, 29, 30}
    };
    
    int sum = 0;

    for(int i = 0; i < m; i += 1)
    {
        for(int j = 0; j < n; j+= 1)
        {
            if(i==0 || i == m-1 || j == 0 || j == n-1)
            {
                sum += A[i][j];
            }
        }
    }
    
    cout<<"Sum: "<<sum<<endl;
    return 0;
}