#include<iostream>
using namespace std;

int main()
{
    int n = 6;
    int *arr = new int[n+1]{10, 20, 30, 50, 60, 70};
    int k = 3; //insert new data at kth position
    int new_value = 40; //value to be inserted

    for(int i = n-1; i >= k; i--)
    {
        arr[i+1] = arr[i];
    }

    arr[k] = new_value;

    cout<<"Output: ";
    for(int i = 0; i < n+1; i += 1)
    {
        cout<<arr[i]<<" ";
    }

    return 0;


}