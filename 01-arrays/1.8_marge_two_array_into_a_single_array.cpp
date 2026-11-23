#include<iostream>
using namespace std;

int main()
{

    int n = 5;
    int m = 4;
    int arr_1[n] = {2,3,4,5,6};
    int arr_2[m] = {10, 12, 14, 16};
    
    int new_arr[n+m];

    //copy first array
    for(int i = 0; i < n; i += 1)
    {
        new_arr[i] = arr_1[i];
    }

    //copy second array
    for(int i = n; i < n+m; i += 1)
    {
        new_arr[i] = arr_2[i-n];
    }

    cout<<"Output: ";
    for(int i = 0; i < n+m; i += 1)
    {
        cout<<new_arr[i]<<" ";
    }

    return 0;
}