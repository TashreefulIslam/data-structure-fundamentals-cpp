#include<iostream>
using namespace std;


int main()
{
    
    int m, n;
    m = 5, n = 3;

    //Dynamically allocate arrays
    int *A, *B;
    A = new int[m]{1, 2, 3, 4, 5};
    B = new int[n]{2, 4, 6};

    int *C;
    C = new int[m+n];

    int p = -1;
    int count = 0;
    for(int i = 0; i < n; i++) //with the size of smaller array
    {
        for(int j = 0; j < m; j++) //with the size of larger array
        {
            if(A[j] == B[i])
            {
                ++p;
                C[p] = B[i];
                count++;
                break;

            }
        }
    }

    
    cout<<"Common elemets: ";
    for(int i = 0; i < count; i++)
    {
        cout<<C[i]<<" ";
    }
    
    //release dynamically allocated memory
    delete[] A;
    delete[] B;
    delete[] C;
}