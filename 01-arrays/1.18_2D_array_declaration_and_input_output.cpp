#include<iostream>
using namespace std;

int main()
{

    const int row = 5, column = 3;
    //declare a 5 X 3 array
    int m[row][column];

    //user input
    cout<<"Enter elements: ";
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < column; j++)
        {
            cin>>m[i][j];
        } cout<<endl;
    }


    cout<<"Output: ";
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < column; j++)
        {
            cout<<m[i][j]<<" ";
        }
    }

    return 0;
}