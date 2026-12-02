#include<iostream>
using namespace std;

int main()
{

    int m, n;
    m = 5; 
    n = 4;
    
    int *A, *B;
    A = new int[m]{2, 4, 6, 8, 10};
    B = new int[n]{1, 2, 3, 4};

    int *C;
    C = new int[m+n];
    
    for(int i = 0; i < m; i += 1) //consider m >= n
    {
        C[i] = A[i];
    }

    int p = m;
    for(int i = 0; i < n; i ++)
    {
        int flag = 0;
        for(int j = 0; j <m; j++)
        {
            if(C[j] == B[i])
            {
                flag = 1;
                break;
            } //end of if
        } //end of j loop
    if(flag == 0)
    {
        C[p] = B[i];
        p++;   
    }

    } //end of i loop

    cout<<"Union of two sets is: ";
    for(int i = 0; i < p; i++)
    {
        cout<<C[i]<<" ";
    }
    cout<<endl;

}